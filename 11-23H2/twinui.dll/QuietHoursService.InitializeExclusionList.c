/*
 * XREFs of ?InitializeExclusionList@QuietHoursService@@AEAAXXZ
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 *     __security_check_cookie
 *     memset_0
 *     SHEnumStringValueW
 */

// Hidden C++ exception states: #wind=3
void __fastcall QuietHoursService::InitializeExclusionList(QuietHoursService *this)
{
  DWORD v2; // r14d
  DWORD v3; // edx
  _QWORD *v4; // rsi
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  char v7; // al
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rbx
  DWORD v11; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v12; // [rsp+4Ch] [rbp-BCh] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15[3]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-90h]
  _WORD Src[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR v18[264]; // [rsp+298h] [rbp+190h] BYREF

  phkResult = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\FullScreenExclusionList",
          0,
          1u,
          &phkResult) )
  {
    v2 = 0;
    v11 = 260;
    memset_0(Src, 0, 0x208uLL);
    while ( 1 )
    {
      v12 = 260;
      v3 = v2++;
      if ( (int)SHEnumStringValueW(phkResult, v3, v18, &v11, (DWORD *)&v14, (BYTE *)Src, &v12) < 0 )
      {
        break;
      }
      v4 = (_QWORD *)((char *)this + 416);
      v16 = 7LL;
      v15[2] = 0LL;
      LOWORD(v15[0]) = 0;
      if ( Src[0] )
      {
        v5 = -1LL;
        do
        {
          ++v5;
        }
        while ( Src[v5] );
      }
      else
      {
        v5 = 0LL;
      }
      std::wstring::assign(v15, (char *)Src, v5);
      v6 = *((_QWORD *)this + 53);
      if ( (unsigned __int64)v15 >= v6 || (v7 = 1, *v4 > (unsigned __int64)v15) )
      {
        v7 = 0;
      }
      v8 = *((_QWORD *)this + 54);
      if ( v7 )
      {
        v10 = (unsigned __int64)v15 - *v4;
        if ( v6 == v8 )
        {
          std::vector<std::wstring>::_Reserve((__int64 *)this + 52);
        }
        std::wstring::wstring(*((_QWORD **)this + 53), (_QWORD *)(*v4 + (v10 & 0xFFFFFFFFFFFFFFE0uLL)));
      }
      else
      {
        if ( v6 == v8 )
        {
          std::vector<std::wstring>::_Reserve((__int64 *)this + 52);
        }
        v9 = (_QWORD *)*((_QWORD *)this + 53);
        v9[3] = 7LL;
        v9[2] = 0LL;
        *(_WORD *)v9 = 0;
        std::wstring::_Assign_rv(v9, v15);
      }
      *((_QWORD *)this + 53) += 32LL;
      if ( v16 >= 8 )
      {
        operator delete(v15[0]);
      }
      v11 = 260;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
}
