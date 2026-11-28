/*
 * XREFs of ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801700B0
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016F910 (-GetPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016FC00 (-GetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180170420 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180170690 (-SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Tidy@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x180170D10 (-_Tidy@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$all.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(
        SystemSettings::Input::CInputTouchPadAdvancedGestureHandler *this)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rdi
  _QWORD *v4; // r14
  _QWORD *v5; // rbx
  const char *v6; // r9
  _QWORD *v7; // r15
  _QWORD *v8; // rdi
  unsigned __int16 **v9; // r8
  unsigned int v10; // r14d
  __int64 v11; // rbx
  __int64 v12; // r15
  int ResourceStringById; // eax
  unsigned int v14; // ebx
  int v16[4]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v17; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_BYTE *)this + 240) = 0;
  v2 = *((_QWORD *)this + 11);
  v3 = *(_QWORD *)(v2 + 72);
  *(_OWORD *)v16 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v5 = 0LL;
  if ( v3 )
  {
    try
    {
      if ( v3 > 0xAAAAAAAAAAAAAAALL )
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
      v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(24 * v3);
      v7 = v5;
      *(_QWORD *)v16 = v5;
      v4 = &v5[3 * v3];
      v17 = v4;
      do
      {
        *v5 = 0LL;
        v5[1] = 0LL;
        v5[2] = 0LL;
        v5 += 3;
        --v3;
      }
      while ( v3 );
      *(_QWORD *)&v16[2] = v5;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x31,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
                             v6);
    }
  }
  else
  {
    v7 = *(_QWORD **)v16;
  }
  v8 = (_QWORD *)((char *)this + 248);
  if ( (int *)((char *)this + 248) != v16 )
  {
    std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Tidy((char *)this + 248);
    *v8 = v7;
    *((_QWORD *)this + 32) = v5;
    *((_QWORD *)this + 33) = v4;
    *(_OWORD *)v16 = 0LL;
    v17 = 0LL;
  }
  std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Tidy(v16);
  v10 = 0;
  if ( *(_QWORD *)(v2 + 72) )
  {
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *v8 + 24 * v11;
      if ( *(_QWORD *)v12 )
      {
        CoTaskMemFree(*(LPVOID *)v12);
        *(_QWORD *)v12 = 0LL;
      }
      *(_QWORD *)(v12 + 8) = -1LL;
      *(_QWORD *)(v12 + 16) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             *(SystemSettings::DataModel **)(*(_QWORD *)(v2 + 64) + 16 * v11),
                             (unsigned __int16 **)v12,
                             v9);
      v14 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      v11 = ++v10;
      if ( (unsigned __int64)v10 >= *(_QWORD *)(v2 + 72) )
        goto LABEL_16;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return v14;
  }
  else
  {
LABEL_16:
    *((_BYTE *)this + 240) = 1;
    return 0LL;
  }
}
