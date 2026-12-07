/*
 * XREFs of _CmOpenDeviceContainerRegKey
 * Callers:
 *     _CmCreateDeviceContainerWorker
 *     _PnpDispatchDeviceContainer
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CmOpenDeviceContainerRegKey(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 v10; // r9
  __int64 (__fastcall *v11)(__int64, const WCHAR *, __int64); // rdi
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  int v16; // eax
  _QWORD v17[12]; // [rsp+40h] [rbp-59h] BYREF

  memset(v17, 0, 0x58uLL);
  v11 = *(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(a1 + 504);
  LODWORD(v17[3]) = a5;
  BYTE4(v17[3]) = a6;
  v17[2] = 80LL;
  v17[4] = a7;
  if ( v11 )
  {
    v12 = v11(a1, a2, 5LL);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
LABEL_12:
        v14 = v17[0];
        goto LABEL_5;
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = CmOpenDeviceContainerRegKeyWorker(
          a1,
          a2,
          v17[2],
          v10,
          v17[3],
          SBYTE4(v17[3]),
          (HANDLE *)v17[4],
          (ULONG *)&v17[5]);
  v14 = v13;
  if ( v11 )
  {
    LODWORD(v17[0]) = v13;
    v16 = v11(a1, a2, 5LL);
    if ( v16 != -1073741822 )
    {
      if ( v16 != -1073741536 )
      {
        if ( !v16 )
        {
          goto LABEL_5;
        }
        return (unsigned int)-1073741595;
      }
      goto LABEL_12;
    }
  }
LABEL_5:
  if ( v14 >= 0 && a8 )
  {
    *a8 = v17[5];
  }
  return (unsigned int)v14;
}
