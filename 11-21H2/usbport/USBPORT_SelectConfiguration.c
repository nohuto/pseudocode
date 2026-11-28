/*
 * XREFs of USBPORT_SelectConfiguration @ 0x1C0040B30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceData6 @ 0x1C003C144 (USBPORT_EtwWriteHcDeviceData6.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C003FFFC (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1C00400A0 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C004015C (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 */

__int64 __fastcall USBPORT_SelectConfiguration(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        const GUID *a7)
{
  int *v8; // rcx
  _QWORD *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  unsigned __int8 *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  unsigned int v25; // esi
  unsigned __int16 *v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // ebx
  unsigned __int16 *v30; // rbx
  int v31; // r12d
  int v32; // eax
  __int64 v33; // r8
  signed __int32 v34; // eax
  __int64 v35; // rcx
  _QWORD *v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v40; // [rsp+28h] [rbp-69h]
  __int64 v41; // [rsp+38h] [rbp-59h]
  __int64 v42; // [rsp+48h] [rbp-49h]
  __int64 v43; // [rsp+68h] [rbp-29h]
  __int64 v44; // [rsp+80h] [rbp-11h] BYREF
  ULONG_PTR v45[9]; // [rsp+88h] [rbp-9h] BYREF
  unsigned __int16 v46; // [rsp+E0h] [rbp+4Fh] BYREF
  __int64 v47; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int16 *v48; // [rsp+F0h] [rbp+5Fh] BYREF
  int v49; // [rsp+F8h] [rbp+67h] BYREF

  v48 = a3;
  v47 = a2;
  v8 = (int *)a1[8];
  v49 = 0;
  v10 = 0LL;
  v44 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
  v11 = a1[8];
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1986284364;
    *(_QWORD *)(v12 + 8) = a4;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  v14 = 0;
  v15 = (unsigned __int8 *)*((_QWORD *)v48 + 3);
  if ( v15 )
    v14 = *((_WORD *)v15 + 1);
  v46 = v14;
  USBPORT_EtwWriteHcDeviceData6(
    (__int64)a1,
    a4,
    v13,
    a7,
    (__int64)&v47,
    v40,
    (__int64)&v48,
    v41,
    (__int64)v48,
    v42,
    (__int64)v48,
    *v48,
    (__int64)&v46,
    v43,
    (__int64)v15,
    v14);
  if ( *(_QWORD *)(a4 + 72) )
    USBPORT_InternalCloseConfiguration(a4, a1);
  if ( !v15 )
  {
    v44 = 2304LL;
    USBPORT_SendCommand(a4, (__int64)a1, (unsigned __int8 *)&v44, 0LL, 0, 0LL, 0LL);
    LODWORD(v16) = 0;
LABEL_9:
    v17 = v48;
    goto LABEL_43;
  }
  v18 = a1[8];
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1179534198;
    *(_QWORD *)(v19 + 8) = v15;
    *(_QWORD *)(v19 + 16) = *((unsigned __int16 *)v15 + 1);
    *(_QWORD *)(v19 + 24) = 0LL;
  }
  v20 = *((unsigned __int16 *)v15 + 1);
  if ( (_WORD)v20 )
  {
    v21 = a1[8];
    v22 = *v15;
    v23 = v15[v20 - 1];
    if ( *(_QWORD *)(v21 + 40) )
    {
      v24 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v24 = 1802454595;
      *(_QWORD *)(v24 + 8) = v15;
      *(_QWORD *)(v24 + 16) = v22;
      *(_QWORD *)(v24 + 24) = v23;
    }
    v25 = 0;
    v26 = v48 + 20;
    v27 = (unsigned __int64)v48 + *v48;
    if ( (unsigned __int64)(v48 + 21) < v27 )
    {
      while ( v25 < v15[4] )
      {
        v28 = *v26;
        if ( (unsigned int)v28 < 0x18 || (v26 = (unsigned __int16 *)((char *)v26 + v28), (unsigned __int64)v26 > v27) )
        {
          v29 = -1073741823;
          *((_DWORD *)v48 + 1) = -1073737984;
          goto LABEL_47;
        }
        ++v25;
        if ( (unsigned __int64)(v26 + 1) >= v27 )
          break;
      }
    }
    if ( v25 == v15[4] && v25 )
    {
      v10 = USBPORT_InitializeConfigurationHandle((__int64)v26, v27, (unsigned __int16 *)v15);
      if ( v10 )
      {
        WORD1(v44) = v15[5];
        LOWORD(v44) = 2304;
        HIDWORD(v44) = 0;
        USBPORT_SendCommand(a4, (__int64)a1, (unsigned __int8 *)&v44, 0LL, 0, 0LL, &v49);
        v17 = v48;
        if ( v49 >= 0 )
        {
          v30 = v48 + 20;
          v31 = 0;
          while ( 1 )
          {
            v45[0] = 0LL;
            v49 = USBPORT_InitializeInterfaceInformation((__int64)v17, v30, (__int64)v10);
            v17 = 0LL;
            v45[0] = 0LL;
            LODWORD(v16) = v49;
            if ( !v49 )
            {
              v32 = USBPORT_InternalOpenInterface((__int64)v48, a4, a1, (ULONG_PTR)v10, (__int64)v30, v45, 1);
              v33 = a1[8];
              LODWORD(v16) = v32;
              v49 = v32;
              if ( *(_QWORD *)(v33 + 40) )
              {
                v34 = _InterlockedDecrement((volatile signed __int32 *)(v33 + 24));
                v16 = v49;
                v35 = *(_QWORD *)(v33 + 40) + 32LL * ((unsigned int)v34 & *(_DWORD *)(v33 + 32));
                *(_DWORD *)v35 = 1195787119;
                *(_QWORD *)(v35 + 8) = v16;
                *(_QWORD *)(v35 + 16) = 0LL;
                *(_QWORD *)(v35 + 24) = a4;
              }
              v17 = (_QWORD *)v45[0];
            }
            v30 = (unsigned __int16 *)((char *)v30 + *v30);
            if ( v17 )
            {
              ++v17;
              v36 = (_QWORD *)v10[3];
              if ( (_QWORD *)*v36 != v10 + 2 )
                __fastfail(3u);
              *v17 = v10 + 2;
              v17[1] = v36;
              *v36 = v17;
              v10[3] = v17;
            }
            if ( (int)v16 < 0 )
              break;
            if ( ++v31 >= v25 )
            {
              v17 = v48;
              LODWORD(v16) = 0;
              goto LABEL_43;
            }
          }
          v17 = v48;
        }
        else
        {
          LODWORD(v16) = -1073733632;
        }
        goto LABEL_43;
      }
      LODWORD(v16) = -1073737728;
      goto LABEL_9;
    }
    v17 = v48;
  }
  else
  {
    v17 = v48;
  }
  LODWORD(v16) = -1073737984;
LABEL_43:
  v29 = USBPORT_SetUSBDError((__int64)v17, v16);
  if ( v29 < 0 )
  {
    if ( v10 )
    {
      USBPORT_AssertSig(a4, *(_DWORD *)a4, 0x48766544u);
      *(_QWORD *)(a4 + 72) = v10;
      USBPORT_InternalCloseConfiguration(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v48 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_47:
  v37 = a1[8];
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = *(_QWORD *)(v37 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 1986284373;
    *(_QWORD *)(v38 + 8) = a4;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v37 + 1576), 16, 1, 0);
  return (unsigned int)v29;
}
