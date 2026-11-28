/*
 * XREFs of ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x1805A5608
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x18049FB50 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1804A13CC (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1805A5BEC (-_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

int __fastcall GetReconcilerClsid(struct IShellItem **a1, unsigned __int64 a2, struct _GUID *a3)
{
  __int64 v6; // rax
  GUID v7; // xmm6
  unsigned __int64 v8; // rbx
  GUID v10; // [rsp+20h] [rbp-58h]
  struct _GUID v11; // [rsp+30h] [rbp-48h] BYREF

  LODWORD(v6) = -2147024809;
  *a3 = GUID_NULL;
  if ( a2 )
  {
    v7 = GUID_NULL;
    LODWORD(v6) = 0;
    v8 = 0LL;
    v10 = GUID_NULL;
    while ( v8 < a2 )
    {
      LODWORD(v6) = _GetReconcilerCLSIDForItem(a1[v8], &v11);
      if ( (int)v6 >= 0 )
      {
        if ( v8 )
        {
          v6 = *(_QWORD *)&v10.Data1 - *(_QWORD *)&v11.Data1;
          if ( *(_QWORD *)&v10.Data1 == *(_QWORD *)&v11.Data1 )
            v6 = *(_QWORD *)v10.Data4 - *(_QWORD *)v11.Data4;
          if ( v6 )
          {
            LODWORD(v6) = -2147467262;
            return v6;
          }
        }
        else
        {
          v7 = v11;
          v10 = v11;
        }
      }
      ++v8;
      if ( (_DWORD)v6 )
        return v6;
    }
    *a3 = v7;
  }
  return v6;
}
