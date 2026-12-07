/*
 * XREFs of _CmOpenDevicePanelRegKey
 * Callers:
 *     _CmCreateDevicePanelWorker
 *     _PnpDispatchDevicePanel
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDevicePanelRegKeyWorker
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CmOpenDevicePanelRegKey(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 v10; // r9
  __int64 (__fastcall *v11)(__int64, const wchar_t *, __int64); // rdi
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  _QWORD v17[12]; // [rsp+40h] [rbp-59h] BYREF

  memset(v17, 0, 0x58uLL);
  v11 = *(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(a1 + 504);
  LODWORD(v17[3]) = a5;
  BYTE4(v17[3]) = a6;
  v17[2] = 96LL;
  v17[4] = a7;
  if ( v11 )
  {
    v12 = v11(a1, a2, 6LL);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        goto LABEL_13;
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = CmOpenDevicePanelRegKeyWorker(a1, a2, v17[2], v10, v17[3], SBYTE4(v17[3]), (HANDLE *)v17[4], (ULONG *)&v17[5]);
  v14 = v13;
  if ( v11 )
  {
    LODWORD(v17[0]) = v13;
    v15 = v11(a1, a2, 6LL);
    if ( v15 != -1073741822 )
    {
      if ( v15 != -1073741536 )
      {
        if ( !v15 )
        {
          goto LABEL_8;
        }
        return (unsigned int)-1073741595;
      }
LABEL_13:
      v14 = v17[0];
    }
  }
LABEL_8:
  if ( v14 >= 0 && a8 )
  {
    *a8 = v17[5];
  }
  return (unsigned int)v14;
}
