/*
 * XREFs of GetAppContainerAce @ 0x18006CAF0
 * Callers:
 *     <none>
 * Callees:
 *     GetAce @ 0x18006CC00 (GetAce.c)
 *     IsValidAcl @ 0x18006CC40 (IsValidAcl.c)
 */

BOOL __cdecl GetAppContainerAce(PACL Acl, DWORD StartingAceIndex, PVOID *AppContainerAce, DWORD *AppContainerAceIndex)
{
  DWORD v6; // ebx
  ULONG v9; // ecx
  LPVOID pAce; // [rsp+30h] [rbp+8h] BYREF

  pAce = 0LL;
  v6 = StartingAceIndex;
  if ( Acl && StartingAceIndex < Acl->AceCount && AppContainerAce )
  {
    if ( IsValidAcl(Acl) )
    {
      while ( GetAce(Acl, v6, &pAce) )
      {
        if ( !*(_BYTE *)pAce && (RtlIsPackageSid((char *)pAce + 8) || RtlIsCapabilitySid((char *)pAce + 8)) )
        {
          *AppContainerAce = pAce;
          if ( AppContainerAceIndex )
            *AppContainerAceIndex = v6;
LABEL_13:
          if ( v6 != Acl->AceCount )
          {
            RtlSetLastWin32Error(0);
            return 1;
          }
          v9 = 1168;
          goto LABEL_16;
        }
        if ( ++v6 >= Acl->AceCount )
          goto LABEL_13;
      }
    }
  }
  else
  {
    v9 = 87;
LABEL_16:
    RtlSetLastWin32Error(v9);
  }
  return 0;
}
