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
  ACCESS_MASK v13; // edx
  NTSTATUS v14; // eax
  void *v15; // rcx
  int v16; // ebx
  __int64 v17; // r15
  volatile signed __int64 **v18; // rsi
  int v19; // edx
  int v20; // ecx
  ULONG_PTR *p_Information; // rax
  volatile signed __int64 **v22; // r14
  int v23; // edx
  int v24; // eax
  ULONG_PTR *v25; // r14
  char v27; // [rsp+30h] [rbp-C1h] BYREF
  char v28[7]; // [rsp+31h] [rbp-C0h] BYREF
  PVOID v29; // [rsp+38h] [rbp-B9h] BYREF
  PVOID P; // [rsp+40h] [rbp-B1h] BYREF
  unsigned int *v31; // [rsp+48h] [rbp-A9h]
  PVOID v32; // [rsp+50h] [rbp-A1h]
  __int128 v33; // [rsp+58h] [rbp-99h] BYREF
  _BYTE v34[128]; // [rsp+70h] [rbp-81h] BYREF

  v7 = a7;
  v10 = Object;
  v32 = Object;
  v31 = a7;
  v11 = a4;
  memset(v34, 0, sizeof(v34));
  v12 = 0;
  v28[0] = 0;
  v27 = 0;
  v33 = 0LL;
  Feature_2528534843__private_IsEnabledDeviceUsage();
  v13 = *((_DWORD *)DesiredAccessForFunction + v11);
  if ( v10 )
  {
    v14 = ObReferenceObjectByPointer(v10, v13, WmipGuidObjectType, a3);
  }
  else
  {
    v15 = *(void **)(a5 + 16);
    v29 = 0LL;
    v14 = ObReferenceObjectByHandle(v15, v13, WmipGuidObjectType, a3, &v29, 0LL);
    v10 = v29;
    v32 = v29;
  }
  v16 = v14;
  if ( v14 < 0 )
  {
    return (unsigned int)v16;
  }
  LODWORD(v29) = 16;
  P = v34;
  v16 = WmipPrepareWnodeSI((__int64)v10, a5, (int *)&v29, &P, v28, &v27);
  if ( v16 >= 0 )
  {
    if ( v27 )
    {
      *(_DWORD *)(a5 + 44) |= 0x100u;
      *(_DWORD *)a5 = 48;
      a2->IoStatus.Information = 48LL;
    }
    else if ( v28[0] )
    {
      if ( (_BYTE)v11 == 3 || (v16 = -1073741162, (_BYTE)v11 == 9) )
      {
        v16 = -1073741161;
      }
      v17 = (unsigned int)v29;
      v18 = (volatile signed __int64 **)P;
      if ( (_DWORD)v29 )
      {
        while ( 1 )
        {
          v19 = *((_DWORD *)v18[v12] + 20);
          *(_DWORD *)(a5 + 4) = v19;
          if ( a2 )
          {
            v20 = WmipForwardWmiIrp(a2, v11, v19, (UNICODE_STRING *)(a5 + 24), a6, a5);
            p_Information = &a2->IoStatus.Information;
          }
          else
          {
            v20 = WmipSendWmiIrp(v11, v19, (UNICODE_STRING *)(a5 + 24), a6, a5, &v33);
            p_Information = (ULONG_PTR *)&v33 + 1;
          }
          if ( v20 >= 0 )
          {
            break;
          }
          if ( (unsigned int)(v20 + 1073741163) > 1 )
          {
            goto LABEL_21;
          }
          if ( ++v12 >= (unsigned int)v17 )
          {
            goto LABEL_22;
          }
        }
        *v31 = *(_DWORD *)p_Information;
LABEL_21:
        v16 = v20;
      }
LABEL_22:
      if ( (_DWORD)v17 )
      {
        v22 = v18;
        do
        {
          WmipUnreferenceEntry((__int64)&WmipISChunkInfo, *v22++);
          --v17;
        }
        while ( v17 );
      }
      if ( v18 != (volatile signed __int64 **)v34 && v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      if ( v16 < 0 )
      {
        goto LABEL_37;
      }
      v7 = v31;
    }
    else
    {
      v23 = *(_DWORD *)(a5 + 4);
      if ( a2 )
      {
        v24 = WmipForwardWmiIrp(a2, v11, v23, (UNICODE_STRING *)(a5 + 24), a6, a5);
        v25 = &a2->IoStatus.Information;
      }
      else
      {
        v24 = WmipSendWmiIrp(v11, v23, (UNICODE_STRING *)(a5 + 24), a6, a5, &v33);
        v25 = (ULONG_PTR *)&v33 + 1;
      }
      v16 = v24;
      if ( v24 < 0 )
      {
LABEL_37:
        v10 = v32;
        *(_DWORD *)(a5 + 4) = 0;
        goto LABEL_38;
      }
      *a7 = *(_DWORD *)v25;
    }
    if ( *v7 > a6 )
    {
      v16 = -1073741811;
    }
    goto LABEL_37;
  }
LABEL_38:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return (unsigned int)v16;
}
