/*
 * XREFs of PiDmObjectGetCachedObjectProperty
 * Callers:
 *     PiDmObjectGetCachedCmProperty
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     PiDmGetObject
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectRelease
 */

__int64 __fastcall PiDmObjectGetCachedObjectProperty(
        int a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        const DEVPROPKEY *a5,
        _DWORD *a6,
        GUID *a7,
        unsigned int a8,
        unsigned int *a9)
{
  GUID *v11; // rbp
  int Object; // edi
  unsigned int v13; // r14d
  const DEVPROPKEY *v14; // rbx
  __int64 v16; // rax
  __int64 v17; // r9
  char *v18; // rbx
  PVOID P[2]; // [rsp+40h] [rbp-28h] BYREF
  PVOID v20; // [rsp+80h] [rbp+18h] BYREF

  P[0] = 0LL;
  v20 = 0LL;
  v11 = a7;
  Object = -1073741802;
  if ( a7 )
  {
    v13 = a8;
    v11 = (GUID *)(-(__int64)(a8 != 0) & (unsigned __int64)a7);
  }
  else
  {
    v13 = 0;
  }
  if ( a1 < 7 && !a4 )
  {
    Object = PiDmGetObject(a1, a2, P);
    if ( Object >= 0 )
    {
      v14 = a5;
      if ( a1 != 3 || a5->pid != 2 )
      {
        goto LABEL_7;
      }
      v16 = *(_QWORD *)&a5->fmtid.Data1 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
      if ( *(_QWORD *)&a5->fmtid.Data1 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
      {
        v16 = *(_QWORD *)a5->fmtid.Data4 - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
      }
      if ( !v16
        && (int)PiDmObjectGetCachedObjectReference(
                  3,
                  a2,
                  (unsigned __int64 *)P[0],
                  (__int64)&DEVPKEY_Device_InstanceId,
                  (unsigned __int64 *)&v20) >= 0 )
      {
        v17 = (__int64)v14;
        v18 = (char *)v20;
        Object = PiDmObjectGetCachedObjectPropertyData(
                   *((_DWORD *)v20 + 7),
                   *((_WORD **)v20 + 2),
                   (unsigned __int64 *)v20,
                   v17,
                   a6,
                   v11,
                   v13,
                   a9);
        PiDmObjectRelease(v18);
      }
      else
      {
LABEL_7:
        Object = PiDmObjectGetCachedObjectPropertyData(a1, a2, (unsigned __int64 *)P[0], (__int64)v14, a6, v11, v13, a9);
      }
      PiDmObjectRelease((char *)P[0]);
    }
  }
  return (unsigned int)Object;
}
