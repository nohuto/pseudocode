/*
 * XREFs of ACPIPowerNodeDiscoverDependencies
 * Callers:
 *     ACPIDeviceRecordDependencies
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalGetDeviceFromNSOBJ
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sL
 */

void __fastcall ACPIPowerNodeDiscoverDependencies(_QWORD **a1)
{
  _QWORD **v1; // r15
  char *v2; // rbx
  char *v3; // rsi
  __int64 v4; // rax
  _DWORD *v5; // rcx
  unsigned int v6; // r12d
  const char **v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  PVOID v11; // rdi
  __int64 DeviceExtension; // r13
  _QWORD *v13; // rdi
  _QWORD *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  char v17; // al
  int v18; // eax
  _QWORD *v19; // rax
  char **v20; // r8
  char *v21; // rdx
  _QWORD *v22; // rdx
  char v23[8]; // [rsp+28h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-28h]
  HANDLE hHeap; // [rsp+40h] [rbp-18h] BYREF
  PVOID Object[2]; // [rsp+48h] [rbp-10h] BYREF
  int v28; // [rsp+A8h] [rbp+50h] BYREF
  int v29; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int v30; // [rsp+B8h] [rbp+60h]

  hHeap = 0LL;
  v1 = a1;
  v29 = 0;
  v28 = 0;
  Object[0] = 0LL;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v2 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    while ( 1 )
    {
      v3 = v2;
      v2 = *(char **)v2;
      if ( (*((_DWORD *)v3 + 4) & 0x1000LL) != 0 )
      {
        v4 = *((_QWORD *)v3 + 12);
        if ( v4 )
        {
          v5 = *(_DWORD **)(v4 + 32);
          v6 = 0;
          v30 = *v5;
          if ( v30 )
          {
            break;
          }
        }
      }
LABEL_30:
      if ( v2 == AcpiPowerNodeList )
      {
        goto LABEL_31;
      }
    }
    v7 = (const char **)(v5 + 10);
    while ( 1 )
    {
      v8 = AMLIGetNameSpaceObject(*v7, *((__int64 **)v3 + 4), &hHeap, 0);
      if ( v8 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v24) = v8;
          WPP_RECORDER_SF_sL(
            WPP_GLOBAL_Control->AutoLogContext,
            v9,
            0x15u,
            0x28u,
            (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
            *v7,
            v24);
        }
        goto LABEL_29;
      }
      ACPIInternalGetDeviceFromNSOBJ((__int64)hHeap, Object, v10, 0LL);
      AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
      v11 = Object[0];
      if ( Object[0] )
      {
        DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)Object[0]);
        ObfDereferenceObject(v11);
        Object[0] = 0LL;
        if ( DeviceExtension )
        {
          break;
        }
      }
LABEL_29:
      ++v6;
      v7 += 5;
      if ( v6 >= v30 )
      {
        goto LABEL_30;
      }
    }
    v13 = *v1;
    while ( 1 )
    {
      if ( v13 == v1 )
      {
        goto LABEL_29;
      }
      v14 = v13;
      v13 = (_QWORD *)*v13;
      v15 = v14[5];
      if ( v15 )
      {
        v16 = *(_QWORD *)(v15 + 784);
        if ( v16 )
        {
          if ( v15 == DeviceExtension )
          {
            v17 = 1;
            v28 = 1;
            goto LABEL_21;
          }
          v18 = IoTestDependency(*(_QWORD *)(DeviceExtension + 784), v16, (__int64)&v29, (__int64)&v28);
          if ( v18 >= 0 )
          {
            v17 = v28;
LABEL_21:
            if ( (v17 & 3) != 0 )
            {
              v19 = ExAllocateFromNPagedLookasideList(&RequestDependencyLookAsideList);
              if ( v19 )
              {
                v20 = (char **)*((_QWORD *)v3 + 14);
                v21 = (char *)(v19 + 2);
                if ( *v20 != v3 + 104
                  || (*(_QWORD *)v21 = v3 + 104,
                      v19[3] = v20,
                      *v20 = v21,
                      *((_QWORD *)v3 + 14) = v21,
                      v22 = (_QWORD *)v14[11],
                      (_QWORD *)*v22 != v14 + 10) )
                {
                  __fastfail(3u);
                }
                *v19 = v14 + 10;
                v19[1] = v22;
                *v22 = v19;
                v14[11] = v19;
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x15u,
                  0x2Au,
                  (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids);
              }
            }
            goto LABEL_28;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v23 = v18;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x15u,
              0x29u,
              (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
              *(_QWORD *)v23);
          }
        }
      }
LABEL_28:
      v1 = a1;
    }
  }
LABEL_31:
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
}
