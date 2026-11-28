/*
 * XREFs of ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E3BC8
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805E998C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0C28 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     IsLUAEnabled @ 0x1802A3E70 (IsLUAEnabled.c)
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x1804C138C (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x1805E392C (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ??1NewMenuExtIterator@@QEAA@XZ @ 0x1805E3AAC (--1NewMenuExtIterator@@QEAA@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEAUNEWOBJECTINFO@@PEAH@Z @ 0x1805E3B98 (-AppendPtr@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAJPEA.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1805E495C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1805E61C8 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x1805E6424 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1805E8F00 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1805E8FC4 (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1805E91BC (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x1805E925C (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E9D1C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1805EA074 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1805EAC0C (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1805EAD38 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CNewMenu::BuildNewObjectInfoCache(HDPA *this, __int64 a2)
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
  int ClientFlags; // edi
  struct INewItemAdvisor *Advisor; // rax
  int v15; // [rsp+30h] [rbp-58h]
  HKEY v16; // [rsp+38h] [rbp-50h] BYREF
  void *v17[3]; // [rsp+40h] [rbp-48h] BYREF

  if ( *(_QWORD *)(a2 + 8) )
  {
    v4 = this + 11;
    if ( !this[11] && CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(this + 11) )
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
        if ( NewMenuExtIterator::Current((NewMenuExtIterator *)v17, (struct NEWOBJECTINFO *)v9, &v16) )
        {
          if ( !v5 )
          {
            v6 = CNewMenu::_DoesUserHaveAccessToFolder((CNewMenu *)this, 0x40000000u) == 0;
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
            if ( CNewMenu::_IsSupported(
                   (CNewMenu *)this,
                   (const struct NEWOBJECTINFO *)v9,
                   TypeInfoFromAssoc,
                   ClientFlags,
                   Advisor) )
            {
              v10 = 0LL;
              CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::AppendPtr(v4, v9);
            }
          }
          v5 = v15;
        }
        ++v7;
        NewMenuExtIterator::Next((NewMenuExtIterator *)v17);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v16);
        if ( v10 )
          operator delete(v10);
      }
      while ( v7 < 61 );
      NewMenuExtIterator::~NewMenuExtIterator((NewMenuExtIterator *)v17);
    }
  }
}
