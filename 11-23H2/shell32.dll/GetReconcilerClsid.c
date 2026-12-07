/*
 * XREFs of ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z
 * Callers:
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ
 * Callees:
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetReconcilerClsid(struct IShellItem **a1, unsigned __int64 a2, struct _GUID *a3)
{
  __int64 result; // rax
  GUID v7; // xmm6
  unsigned __int64 v8; // rbx
  GUID v9; // [rsp+20h] [rbp-58h]
  struct _GUID v10; // [rsp+30h] [rbp-48h] BYREF

  result = 2147942487LL;
  *a3 = GUID_NULL;
  if ( a2 )
  {
    v7 = GUID_NULL;
    result = 0LL;
    v8 = 0LL;
    v9 = GUID_NULL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v8 >= a2 )
        {
          *a3 = v7;
          return result;
        }
        result = _GetReconcilerCLSIDForItem(a1[v8], &v10);
        if ( (int)result >= 0 )
        {
          break;
        }
LABEL_7:
        ++v8;
        if ( (_DWORD)result )
        {
          return result;
        }
      }
      if ( !v8 )
      {
        v7 = v10;
        v9 = v10;
        goto LABEL_7;
      }
      result = *(_QWORD *)&v9.Data1 - *(_QWORD *)&v10.Data1;
      if ( *(_QWORD *)&v9.Data1 == *(_QWORD *)&v10.Data1 )
      {
        result = *(_QWORD *)v9.Data4 - *(_QWORD *)v10.Data4;
      }
      if ( result )
      {
        return 2147500034LL;
      }
      ++v8;
    }
  }
  return result;
}
