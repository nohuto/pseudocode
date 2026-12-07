/*
 * XREFs of ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     WPP_SF_D
 *     WPP_SF_l
 */

BOOLEAN __fastcall MprIsProtectedUser(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v2; // rcx
  NTSTATUS IsProtectedUser; // eax
  CUser *v4; // rcx
  DWORD LastError; // eax
  int v7; // ebx
  CUser *v8; // rcx
  BOOLEAN ProtectedUser; // [rsp+38h] [rbp+10h] BYREF

  ProtectedUser = 0;
  if ( a2 )
  {
    v2 = *((_QWORD *)a1 + 5);
  }
  else
  {
    v2 = *((_QWORD *)a1 + 4);
  }
  if ( v2 )
  {
    if ( ImpersonateLoggedOnUser(*(HANDLE *)(v2 + 136)) )
    {
      goto LABEL_5;
    }
    LastError = GetLastError();
    v7 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        LastError);
      v8 = WPP_GLOBAL_Control;
    }
    if ( !v7 )
    {
LABEL_5:
      IsProtectedUser = SeciIsProtectedUser(&ProtectedUser);
      if ( IsProtectedUser < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x28u,
            (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids,
            IsProtectedUser);
        }
      }
      CUser::StopImpersonating(v4);
    }
    else if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)v8 + 2), 0x27u, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids, v7);
    }
  }
  return ProtectedUser;
}
