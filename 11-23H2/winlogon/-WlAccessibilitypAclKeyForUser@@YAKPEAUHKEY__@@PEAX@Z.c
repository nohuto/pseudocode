/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14003F03C
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14003E284 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     CreateSecurityDescriptor @ 0x14001B250 (CreateSecurityDescriptor.c)
 *     DeleteSecurityDescriptor @ 0x14003FF90 (DeleteSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_977476921@@@details@wil@@QEAA_NXZ @ 0x140047150 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_977476921@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  void *SecurityDescriptor; // rax
  void *v4; // rdi
  unsigned __int32 v5; // ebx
  CUser *v6; // rcx
  __int64 v7; // rdx
  __int128 v9; // [rsp+28h] [rbp-40h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h]
  __int128 v11; // [rsp+48h] [rbp-20h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v9 = g_pSidSystem;
  DWORD2(v9) = 983103;
  BYTE12(v9) = 2;
  *(_QWORD *)&v10 = g_pSidAdmin;
  DWORD2(v10) = 983103;
  BYTE12(v10) = 2;
  *(_QWORD *)&v11 = a2;
  DWORD2(v11) = 196639;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_977476921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_977476921>::GetImpl'::`2'::impl) )
    DWORD2(v11) = 196671;
  BYTE12(v11) = 2;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v9, 3u);
  v4 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    v5 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 12LL;
        goto LABEL_8;
      }
    }
    else
    {
      v5 = 0;
    }
  }
  else
  {
    v5 = 14;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 11LL;
LABEL_8:
      WPP_SF_l(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    }
  }
  if ( v4 )
    DeleteSecurityDescriptor(v4);
  return v5;
}
