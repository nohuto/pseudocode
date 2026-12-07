/*
 * XREFs of WmipQuerySetExecuteSI
 * Callers:
 *     IoWMIExecuteMethod
 *     IoWMIQuerySingleInstance
 *     IoWMISetSingleInstance
 *     IoWMISetSingleItem
 *     WmipIoControl
 *     WmipQuerySingleMultiple
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     Feature_2528534843__private_IsEnabledDeviceUsage
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByPointer
 *     WmipForwardWmiIrp
 *     WmipPrepareWnodeSI
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipQuerySetExecuteSI(
        PVOID Object,
        IRP *a2,
        KPROCESSOR_MODE a3,
        unsigned __int8 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r15
  PVOID v10; // rsi
  __int64 v11; // r12
  int v12; // r13d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  ACCESS_MASK v16; // edx
  NTSTATUS v17; // eax
  void *v18; // rcx
  int v19; // ebx
  __int64 v20; // r15
  volatile signed __int64 **v21; // rsi
  int v22; // edx
  int v23; // ecx
  ULONG_PTR *p_Information; // rax
  volatile signed __int64 **v25; // r14
  int v26; // edx
  int v27; // eax
  ULONG_PTR *v28; // r14
  char v30; // [rsp+30h] [rbp-C1h] BYREF
  char v31[7]; // [rsp+31h] [rbp-C0h] BYREF
  PVOID v32; // [rsp+38h] [rbp-B9h] BYREF
  PVOID P; // [rsp+40h] [rbp-B1h] BYREF
  unsigned int *v34; // [rsp+48h] [rbp-A9h]
  PVOID v35; // [rsp+50h] [rbp-A1h]
  __int128 v36; // [rsp+58h] [rbp-99h] BYREF
  _BYTE v37[128]; // [rsp+70h] [rbp-81h] BYREF

  v7 = a7;
  v10 = Object;
  v35 = Object;
  v34 = a7;
  v11 = a4;
  memset(v37, 0, sizeof(v37));
  v12 = 0;
  v31[0] = 0;
  v30 = 0;
  v36 = 0LL;
  Feature_2528534843__private_IsEnabledDeviceUsage(v14, v13, v15);
  v16 = *((_DWORD *)DesiredAccessForFunction + v11);
  if ( v10 )
  {
    v17 = ObReferenceObjectByPointer(v10, v16, WmipGuidObjectType, a3);
  }
  else
  {
    v18 = *(void **)(a5 + 16);
    v32 = 0LL;
    v17 = ObReferenceObjectByHandle(v18, v16, WmipGuidObjectType, a3, &v32, 0LL);
    v10 = v32;
    v35 = v32;
  }
  v19 = v17;
  if ( v17 < 0 )
  {
    return (unsigned int)v19;
  }
  LODWORD(v32) = 16;
  P = v37;
  v19 = WmipPrepareWnodeSI((__int64)v10, a5, (int *)&v32, &P, v31, &v30);
  if ( v19 >= 0 )
  {
    if ( v30 )
    {
      *(_DWORD *)(a5 + 44) |= 0x100u;
      *(_DWORD *)a5 = 48;
      a2->IoStatus.Information = 48LL;
    }
    else if ( v31[0] )
    {
      if ( (_BYTE)v11 == 3 || (v19 = -1073741162, (_BYTE)v11 == 9) )
      {
        v19 = -1073741161;
      }
      v20 = (unsigned int)v32;
      v21 = (volatile signed __int64 **)P;
      if ( (_DWORD)v32 )
      {
        while ( 1 )
        {
          v22 = *((_DWORD *)v21[v12] + 20);
          *(_DWORD *)(a5 + 4) = v22;
          if ( a2 )
          {
            v23 = WmipForwardWmiIrp(a2, v11, v22, (UNICODE_STRING *)(a5 + 24), a6, a5);
            p_Information = &a2->IoStatus.Information;
          }
          else
          {
            v23 = WmipSendWmiIrp(v11, v22, (UNICODE_STRING *)(a5 + 24), a6, a5, &v36);
            p_Information = (ULONG_PTR *)&v36 + 1;
          }
          if ( v23 >= 0 )
          {
            break;
          }
          if ( (unsigned int)(v23 + 1073741163) > 1 )
          {
            goto LABEL_21;
          }
          if ( ++v12 >= (unsigned int)v20 )
          {
            goto LABEL_22;
          }
        }
        *v34 = *(_DWORD *)p_Information;
LABEL_21:
        v19 = v23;
      }
LABEL_22:
      if ( (_DWORD)v20 )
      {
        v25 = v21;
        do
        {
          WmipUnreferenceEntry((__int64)&WmipISChunkInfo, *v25++);
          --v20;
        }
        while ( v20 );
      }
      if ( v21 != (volatile signed __int64 **)v37 && v21 )
      {
        ExFreePoolWithTag(v21, 0);
      }
      if ( v19 < 0 )
      {
        goto LABEL_37;
      }
      v7 = v34;
    }
    else
    {
      v26 = *(_DWORD *)(a5 + 4);
      if ( a2 )
      {
        v27 = WmipForwardWmiIrp(a2, v11, v26, (UNICODE_STRING *)(a5 + 24), a6, a5);
        v28 = &a2->IoStatus.Information;
      }
      else
      {
        v27 = WmipSendWmiIrp(v11, v26, (UNICODE_STRING *)(a5 + 24), a6, a5, &v36);
        v28 = (ULONG_PTR *)&v36 + 1;
      }
      v19 = v27;
      if ( v27 < 0 )
      {
LABEL_37:
        v10 = v35;
        *(_DWORD *)(a5 + 4) = 0;
        goto LABEL_38;
      }
      *a7 = *(_DWORD *)v28;
    }
    if ( *v7 > a6 )
    {
      v19 = -1073741811;
    }
    goto LABEL_37;
  }
LABEL_38:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return (unsigned int)v19;
}
