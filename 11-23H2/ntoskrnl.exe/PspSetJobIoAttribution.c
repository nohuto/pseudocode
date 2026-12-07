/*
 * XREFs of PspSetJobIoAttribution
 * Callers:
 *     NtSetInformationJobObject
 *     PspSetJobIoRateControl
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     IoDiskIoAttributionAllocate
 *     IoStartDiskIoAttributionForContext
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspIsSetJobIoAttribution
 *     PspRemoveIoAttribution
 */

__int64 __fastcall PspSetJobIoAttribution(_QWORD *Object, __int64 a2, char a3, unsigned int a4)
{
  char v4; // r15
  char v7; // r12
  unsigned int v9; // eax
  unsigned int v10; // eax
  _RTL_BALANCED_NODE *v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // esi
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  const EVENT_DESCRIPTOR *v17; // rbx
  REGHANDLE v18; // rdi
  int v20; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-31h] BYREF
  __int64 v22; // [rsp+40h] [rbp-29h] BYREF
  __int64 v23[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v24; // [rsp+58h] [rbp-11h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-9h] BYREF
  __int64 *v26; // [rsp+70h] [rbp+7h]
  int v27; // [rsp+78h] [rbp+Fh]
  int v28; // [rsp+7Ch] [rbp+13h]
  unsigned int *v29; // [rsp+80h] [rbp+17h]
  int v30; // [rsp+88h] [rbp+1Fh]
  int v31; // [rsp+8Ch] [rbp+23h]

  v4 = 0;
  v24 = 0LL;
  v7 = a2;
  *(_OWORD *)v23 = 0LL;
  if ( !(_BYTE)a2 )
  {
    if ( a3 )
    {
      v14 = *((_DWORD *)Object + 390);
      if ( v14 < a4 )
      {
        v12 = 0LL;
        v13 = -1073741811;
        goto LABEL_24;
      }
      v15 = v14 - a4;
      *((_DWORD *)Object + 390) = v15;
      if ( v15 )
      {
        v12 = Object[196];
        goto LABEL_11;
      }
    }
    v16 = *((_DWORD *)Object + 391);
    v12 = Object[196];
    if ( v16 > a4 )
    {
      *((_DWORD *)Object + 391) = v16 - a4;
    }
    else
    {
      PspRemoveIoAttribution((PRTL_BALANCED_NODE *)Object);
      *((_DWORD *)Object + 391) = 0;
    }
    goto LABEL_11;
  }
  if ( PspIsSetJobIoAttribution(Object, a2, 0) )
  {
    v12 = 0LL;
    v13 = -1073741637;
    goto LABEL_24;
  }
  if ( a3 )
  {
    v9 = *((_DWORD *)Object + 390);
    if ( v9 + a4 < v9 )
    {
      v12 = 0LL;
      v13 = -1073741670;
      goto LABEL_24;
    }
    if ( v9 )
    {
      *((_DWORD *)Object + 390) = v9 + a4;
      goto LABEL_18;
    }
    *((_DWORD *)Object + 390) = a4;
    v4 = 1;
  }
  v10 = *((_DWORD *)Object + 391);
  if ( v10 + a4 >= v10 )
  {
    if ( !v10 )
    {
      v11 = (_RTL_BALANCED_NODE *)IoDiskIoAttributionAllocate((unsigned __int64)Object, 0LL);
      v12 = (__int64)v11;
      if ( v11 )
      {
        IoStartDiskIoAttributionForContext(v11);
        v23[0] = v12;
        LOBYTE(v24) = 1;
        v23[1] = (__int64)Object;
        PspEnumJobsAndProcessesInJobHierarchy(
          Object,
          (__int64 (__fastcall *)(__int64, __int64))PspSetJobIoAttributionJobPreCallback,
          0LL,
          (__int64 (__fastcall *)(_QWORD *, __int64))PspSetJobIoAttributionProcessCallback,
          (__int64)v23,
          5);
        *((_DWORD *)Object + 391) = a4;
        Object[196] = v12;
LABEL_11:
        v13 = 0;
        goto LABEL_24;
      }
      v13 = -1073741801;
      goto LABEL_22;
    }
    *((_DWORD *)Object + 391) = v10 + a4;
LABEL_18:
    v12 = Object[196];
    goto LABEL_11;
  }
  v13 = -1073741670;
LABEL_22:
  v12 = 0LL;
  if ( v4 )
  {
    *((_DWORD *)Object + 390) -= a4;
  }
LABEL_24:
  v20 = *((_DWORD *)Object + 363);
  v17 = (const EVENT_DESCRIPTOR *)PsDiskIoAttributionStart;
  v22 = v12;
  v18 = EtwpPsProvRegHandle;
  if ( !v7 )
  {
    v17 = &PsDiskIoAttributionStop;
  }
  v21 = v13;
  if ( EtwEventEnabled(EtwpPsProvRegHandle, v17) )
  {
    UserData.Reserved = 0;
    v28 = 0;
    v31 = 0;
    UserData.Ptr = (ULONGLONG)&v20;
    UserData.Size = 4;
    v26 = &v22;
    v30 = 4;
    v29 = &v21;
    v27 = 8;
    EtwWrite(v18, v17, 0LL, 3u, &UserData);
  }
  return v13;
}
