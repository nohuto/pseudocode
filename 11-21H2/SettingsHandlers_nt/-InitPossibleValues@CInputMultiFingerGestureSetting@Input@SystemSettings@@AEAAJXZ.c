/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180177A5C
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180177630 (-GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180177880 (-GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180177E20 (-SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180176FA4 (--$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpa.c)
 *     ??$_Emplace_reallocate@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV234@$$QEAV234@@Z @ 0x1801770DC (--$_Emplace_reallocate@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801782DC (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18017834C (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  SystemSettings::Input::CInputMultiFingerGestureSetting *v4; // rsi
  __int64 v5; // r13
  size_t v6; // r15
  const void *v7; // r12
  _QWORD *v8; // r14
  char *v9; // rbx
  size_t v10; // rdi
  __int64 v11; // rdi
  unsigned int v12; // r14d
  int SwipeSetFromSplitSwipeSettings; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned __int16 **v18; // r8
  const char *v19; // r9
  char v20; // al
  char *v21; // rdx
  __int64 v22; // rdx
  __int64 result; // rax
  __int64 v24; // r15
  __int64 v25; // rbx
  SystemSettings::Input::CInputMultiFingerGestureSetting *v26; // r15
  SystemSettings::Input::CInputMultiFingerGestureSetting *v27; // rdi
  int ResourceStringById; // eax
  unsigned int v29; // ebx
  __int64 v30; // rdx
  void *v31; // rcx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  __int64 v33; // [rsp+28h] [rbp-50h]
  __int64 v34; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v36; // [rsp+80h] [rbp+8h] BYREF
  int v37; // [rsp+88h] [rbp+10h] BYREF
  int v38; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v39; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    v4 = this;
    *((_BYTE *)this + 296) = 0;
    v5 = *((_QWORD *)this + 11);
    v6 = 16LL * *(unsigned int *)(v5 + 48);
    v7 = *(const void **)(v5 + 40);
    v8 = 0LL;
    v9 = 0LL;
    if ( *(_DWORD *)(v5 + 48) )
    {
      v10 = 2LL * *(unsigned int *)(v5 + 48);
      v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10 * 8);
      memmove_0(v8, v7, v6);
      v9 = (char *)&v8[v10];
    }
    v11 = (__int64)v4 + 240;
    if ( (LPVOID *)((char *)v4 + 240) == &pv )
    {
      if ( v8 )
        std::_Deallocate<16,0>((char *)v8, (v9 - (char *)v8) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    else
    {
      this = *(SystemSettings::Input::CInputMultiFingerGestureSetting **)v11;
      if ( *(_QWORD *)v11 )
        std::_Deallocate<16,0>((char *)this, (*((_QWORD *)v4 + 32) - (_QWORD)this) & 0xFFFFFFFFFFFFFFF0uLL);
      *(_QWORD *)v11 = v8;
      *((_QWORD *)v4 + 31) = v9;
      *((_QWORD *)v4 + 32) = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           a4);
  }
  v12 = *(_DWORD *)(v5 + 24);
  SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(this);
  v14 = SwipeSetFromSplitSwipeSettings;
  if ( SwipeSetFromSplitSwipeSettings < 0 )
  {
    v15 = 322LL;
LABEL_31:
    v16 = (unsigned int)SwipeSetFromSplitSwipeSettings;
    goto LABEL_32;
  }
  if ( v12 - 14 > 1 )
  {
    if ( v12 - 16 > 1 )
    {
      v14 = -2147418113;
      v16 = 2147549183LL;
      v15 = 360LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)v16);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)v14);
      return v14;
    }
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_1803371B8
                                                                                       + 40LL))(
                                       qword_1803371B8,
                                       v12,
                                       &v37);
    v14 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v15 = 349LL;
      goto LABEL_31;
    }
    SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                       v17,
                                       v12,
                                       &v36);
    v14 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v15 = 352LL;
      goto LABEL_31;
    }
    if ( v36 == 0xFFFF || v37 == 0xFFFF )
      goto LABEL_21;
LABEL_35:
    v20 = 0;
    goto LABEL_64;
  }
  SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_1803371B8 + 40LL))(
                                     qword_1803371B8,
                                     v12,
                                     &v38);
  v14 = SwipeSetFromSplitSwipeSettings;
  if ( SwipeSetFromSplitSwipeSettings < 0 )
  {
    v15 = 330LL;
    goto LABEL_31;
  }
  v22 = 35LL;
  if ( v12 != 14 )
    v22 = 37LL;
  SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)qword_1803371B8
                                                                                               + 40LL))(
                                     qword_1803371B8,
                                     v22,
                                     &v39);
  v14 = SwipeSetFromSplitSwipeSettings;
  if ( SwipeSetFromSplitSwipeSettings < 0 )
  {
    v15 = 337LL;
    goto LABEL_31;
  }
  if ( v38 != 0xFFFF && v39 < 5 )
    goto LABEL_35;
LABEL_21:
  v20 = 1;
LABEL_64:
  try
  {
    if ( v20 )
    {
      v18 = (unsigned __int16 **)(v5 + 56);
      v21 = (char *)*((_QWORD *)v4 + 31);
      if ( v21 == *((char **)v4 + 32) )
      {
        std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Emplace_reallocate<SystemSettings::Input::TouchpadResourceMappingEntry const &>(
          v11,
          v21,
          v18);
      }
      else
      {
        *(_OWORD *)v21 = *(_OWORD *)v18;
        *(_QWORD *)(v11 + 8) += 16LL;
      }
    }
    v24 = *((_QWORD *)v4 + 34);
    v25 = *((_QWORD *)v4 + 33);
    if ( v25 != v24 )
    {
      do
      {
        if ( *(_QWORD *)v25 )
        {
          CoTaskMemFree(*(LPVOID *)v25);
          *(_QWORD *)v25 = 0LL;
        }
        *(_QWORD *)(v25 + 8) = 0LL;
        *(_QWORD *)(v25 + 16) = 0LL;
        v25 += 24LL;
      }
      while ( v25 != v24 );
      v25 = *((_QWORD *)v4 + 33);
    }
    *((_QWORD *)v4 + 34) = v25;
    v26 = *(SystemSettings::Input::CInputMultiFingerGestureSetting **)v11;
    v27 = *(SystemSettings::Input::CInputMultiFingerGestureSetting **)(v11 + 8);
    while ( 1 )
    {
      if ( v26 == v27 )
      {
        *((_BYTE *)v4 + 296) = 1;
        return 0LL;
      }
      pv = 0LL;
      v33 = -1LL;
      v34 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             *(SystemSettings::DataModel **)v26,
                             (unsigned __int16 **)&pv,
                             v18);
      v29 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      v30 = *((_QWORD *)v4 + 34);
      if ( v30 == *((_QWORD *)v4 + 35) )
      {
        std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Emplace_reallocate<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          (char **)v4 + 33,
          (char *)v30,
          (__int64 *)&pv);
        v31 = pv;
      }
      else
      {
        *(_QWORD *)(v30 + 8) = v33;
        *(_QWORD *)(v30 + 16) = v34;
        v31 = 0LL;
        *(_QWORD *)v30 = pv;
        *((_QWORD *)v4 + 34) += 24LL;
      }
      if ( v31 )
        CoTaskMemFree(v31);
      v26 = (SystemSettings::Input::CInputMultiFingerGestureSetting *)((char *)v26 + 16);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv )
      CoTaskMemFree(pv);
    result = v29;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           v19);
  }
  return result;
}
