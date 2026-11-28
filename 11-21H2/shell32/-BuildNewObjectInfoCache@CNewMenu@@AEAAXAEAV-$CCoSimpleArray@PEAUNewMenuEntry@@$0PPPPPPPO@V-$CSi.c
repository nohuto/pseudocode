/*
 * XREFs of ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x180546CAC
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805498CC (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18000E4D0 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x180013EB4 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x180013FC8 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1800144E0 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x180014534 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEAUNEWOBJECTINFO@@PEAH@Z @ 0x180014834 (-AppendPtr@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEA.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180015C74 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x180036118 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x1800380C0 (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x18003A870 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x18003D384 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x18003DD84 (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ??1NewMenuExtIterator@@QEAA@XZ @ 0x18003DED4 (--1NewMenuExtIterator@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     IsLUAEnabled @ 0x18026161C (IsLUAEnabled.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1805493CC (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x180549ED4 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CNewMenu::BuildNewObjectInfoCache(LPCITEMIDLIST *this, __int64 a2)
{
  HDPA *v4; // r15
  int v5; // edi
  BOOL v6; // r12d
  int v7; // r13d
  WCHAR *v8; // rax
  WCHAR *v9; // rbp
  WCHAR *v10; // rbx
  CNewMenu *v11; // rcx
  const unsigned __int16 *TypeInfoFromAssoc; // rsi
  char ClientFlags; // di
  struct INewItemAdvisor *Advisor; // rax
  int v15; // [rsp+30h] [rbp-58h]
  HKEY v16; // [rsp+38h] [rbp-50h] BYREF
  void *v17[3]; // [rsp+40h] [rbp-48h] BYREF

  if ( *(_QWORD *)(a2 + 8) )
  {
    v4 = (HDPA *)(this + 11);
    if ( !this[11] && CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create((HDPA *)this + 11) )
    {
      v5 = 0;
      v6 = 1;
      v15 = 0;
      NewMenuExtIterator::NewMenuExtIterator(v17, a2, 0LL);
      v7 = 0;
      do
      {
        if ( NewMenuExtIterator::IsDone((NewMenuExtIterator *)v17) )
          break;
        v8 = (WCHAR *)operator new(0xDC8uLL);
        v9 = v8;
        if ( v8 )
          memset_0(v8, 0, 0xDC8uLL);
        else
          v9 = 0LL;
        v10 = v9;
        v17[2] = v9;
        v16 = 0LL;
        if ( NewMenuExtIterator::Current((const unsigned __int16 ***)v17, (struct NEWOBJECTINFO *)v9, &v16) )
        {
          if ( !v5 )
          {
            v6 = CNewMenu::_DoesUserHaveAccessToFolder(this, 0x40000000u) == 0;
            v15 = 1;
          }
          if ( v6 || CNewMenu::_IsExtensionAllowedForNoAccess(v11, v9 + 1508) )
          {
            if ( v16 )
              _GetNewObjectInfoForKey(v16, (struct NEWOBJECTINFO *)v9);
            if ( !v6
              && (unsigned int)IsLUAEnabled()
              && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension((CNewMenu *)this, v9 + 1508) )
            {
              *((_DWORD *)v9 + 4) |= 0x40u;
            }
            TypeInfoFromAssoc = CNewMenu::_GetTypeInfoFromAssoc((CNewMenu *)this);
            ClientFlags = CNewMenu::_GetClientFlags((CNewMenu *)this);
            Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
            if ( (unsigned int)CNewMenu::_IsSupported((CNewMenu *)this, v9, TypeInfoFromAssoc, ClientFlags, Advisor) )
            {
              v10 = 0LL;
              CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::AppendPtr(v4, v9);
            }
          }
          v5 = v15;
        }
        ++v7;
        NewMenuExtIterator::Next((__int64 **)v17);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v16);
        if ( v10 )
          operator delete(v10);
      }
      while ( v7 < 61 );
      NewMenuExtIterator::~NewMenuExtIterator((NewMenuExtIterator *)v17);
    }
  }
}
