/*
 * XREFs of ?GetReplacedStringFromResourceId@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAAPEBGPEBGV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x18013FD40
 * Callers:
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180028B34 (--$_Traits_find@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ @ 0x18004C138 (-_Xran@-$_String_val@U-$_Simple_types@G@std@@@std@@SAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z @ 0x18013DAE4 (--$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@-$basic_string@GU-.c)
 *     ??0?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@V?$initializer_list@PEBG@1@AEBV?$allocator@PEBG@1@@Z @ 0x18013DC70 (--0-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAA@V-$initializer_list@PEBG@1@AEBV-$allocator@PEB.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=6
WCHAR *__fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::GetReplacedStringFromResourceId(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  WCHAR *StringRawBuffer; // rdi
  unsigned __int64 v7; // rax
  char *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r15d
  __int64 v11; // rcx
  unsigned __int16 *v12; // r12
  char *v13; // r13
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  char **v16; // rcx
  unsigned __int64 v17; // rsi
  char *v18; // rdi
  __int64 v19; // r8
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // r12
  void *v23; // rcx
  char **v24; // rax
  char *v25; // rcx
  size_t v26; // r8
  char *v27; // rdx
  char *v28; // r10
  char **v29; // rax
  char *v30; // rsi
  unsigned __int64 v31; // rdx
  char **v32; // r8
  char *v33; // r11
  char *v34; // r9
  __int64 v35; // rsi
  char *v36; // r15
  int v38; // [rsp+20h] [rbp-69h]
  int v39; // [rsp+40h] [rbp-49h]
  HSTRING string; // [rsp+48h] [rbp-41h] BYREF
  void *v41; // [rsp+50h] [rbp-39h]
  _QWORD v42[2]; // [rsp+60h] [rbp-29h] BYREF
  char *v43; // [rsp+70h] [rbp-19h] BYREF
  __int64 v44; // [rsp+80h] [rbp-9h]
  __int64 v45; // [rsp+88h] [rbp-1h]
  char *Src[2]; // [rsp+90h] [rbp+7h] BYREF
  wchar_t *v47; // [rsp+A0h] [rbp+17h]
  unsigned __int64 v48; // [rsp+A8h] [rbp+1Fh]
  __int64 v49; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v45 = a3;
  Src[0] = (char *)L"{0}";
  Src[1] = (char *)L"{1}";
  v47 = L"{2}";
  v48 = (unsigned __int64)L"{3}";
  v42[0] = Src;
  v42[1] = &v49;
  std::vector<unsigned short const *>::vector<unsigned short const *>(&v43, (__int64)v42);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_TouchKeyboard_ThemeListItem_Accessibility_Name",
                         &string,
                         v4);
  if ( ResourceStringById < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      597LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)ResourceStringById,
      v38);
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  v7 = (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 3;
  if ( v7 > 4 )
  {
    if ( string )
      WindowsDeleteString(string);
    v8 = v43;
    if ( v43 )
    {
      v9 = v44 - (_QWORD)v43;
LABEL_51:
      std::_Deallocate<16,0>(v8, v9 & 0xFFFFFFFFFFFFFFF8uLL);
      goto LABEL_52;
    }
    goto LABEL_52;
  }
  v10 = 0;
  v39 = 0;
  if ( v7 )
  {
    v11 = 0LL;
    do
    {
      v12 = *(unsigned __int16 **)&v43[8 * v11];
      v13 = *(char **)(*(_QWORD *)a3 + 8 * v11);
      v47 = 0LL;
      v48 = 7LL;
      LOWORD(Src[0]) = 0;
      v14 = -1LL;
      do
        ++v14;
      while ( StringRawBuffer[v14] );
      std::wstring::assign(Src, StringRawBuffer, v14);
      v15 = -1LL;
      do
        ++v15;
      while ( v12[v15] );
      v16 = Src;
      v17 = v48;
      v18 = Src[0];
      if ( v48 >= 8 )
        v16 = (char **)Src[0];
      v41 = v47;
      v20 = std::_Traits_find<std::char_traits<unsigned short>>((__int64)v16, (unsigned __int64)v47, 0LL, v12, v15);
      if ( v20 == -1LL )
        goto LABEL_44;
      v21 = -1LL;
      do
        ++v21;
      while ( v12[v21] );
      v22 = -1LL;
      do
        ++v22;
      while ( *(_WORD *)&v13[2 * v22] );
      v23 = v41;
      if ( (unsigned __int64)v41 < v20 )
      {
        std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
        JUMPOUT(0x180140131LL);
      }
      if ( (char *)v41 - v20 < (char *)v21 )
        v21 = (unsigned __int64)v41 - v20;
      if ( v21 == v22 )
      {
        v24 = Src;
        if ( v17 >= 8 )
          v24 = (char **)v18;
        v25 = (char *)v24 + 2 * v20;
        v26 = 2 * v22;
        v27 = v13;
      }
      else
      {
        v28 = (char *)v41 - v21 - v20;
        v41 = v28;
        if ( v22 >= v21 )
        {
          v31 = v22 - v21;
          v42[0] = v22 - v21;
          if ( v22 - v21 > v17 - (unsigned __int64)v23 )
          {
            std::wstring::_Reallocate_grow_by<_lambda_f68dc91b63048d8e897893337fb617c1_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
              (const void **)Src,
              v31,
              v19,
              v20,
              v21,
              v13,
              v22);
          }
          else
          {
            v47 = (wchar_t *)((char *)v23 + v31);
            v32 = Src;
            if ( v17 >= 8 )
              v32 = (char **)v18;
            v33 = (char *)v32 + 2 * v20;
            v41 = v33;
            v34 = &v33[2 * v21];
            if ( &v13[2 * v22] <= v33 || v13 > (char *)v32 + 2 * (_QWORD)v23 )
            {
              v35 = v22;
            }
            else if ( v34 > v13 )
            {
              v35 = (v34 - v13) >> 1;
            }
            else
            {
              v35 = 0LL;
            }
            memmove_0(&v34[2 * v31], &v33[2 * v21], 2LL * (_QWORD)v28 + 2);
            v36 = (char *)v41;
            memmove_0(v41, v13, 2 * v35);
            memcpy_0(&v36[2 * v35], &v13[2 * v35 + 2 * v42[0]], 2 * (v22 - v35));
          }
          goto LABEL_43;
        }
        v47 = (wchar_t *)((char *)v23 + v22 - v21);
        v29 = Src;
        if ( v17 >= 8 )
          v29 = (char **)v18;
        v30 = (char *)v29 + 2 * v20;
        memmove_0(v30, v13, 2 * v22);
        v25 = &v30[2 * v22];
        v26 = 2LL * (_QWORD)v41 + 2;
        v27 = &v30[2 * v21];
      }
      memmove_0(v25, v27, v26);
LABEL_43:
      v10 = v39;
      v17 = v48;
LABEL_44:
      StringRawBuffer = (WCHAR *)Src;
      if ( v17 >= 8 )
      {
        StringRawBuffer = (WCHAR *)Src[0];
        std::_Deallocate<16,0>(Src[0], 2 * v17 + 2);
      }
      v39 = ++v10;
      v11 = v10;
    }
    while ( v10 < (unsigned __int64)((__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 3) );
  }
  if ( string )
    WindowsDeleteString(string);
  if ( v43 )
  {
    v9 = v44 - (_QWORD)v43;
    v8 = v43;
    goto LABEL_51;
  }
LABEL_52:
  if ( *(_QWORD *)a3 )
  {
    std::_Deallocate<16,0>(*(char **)a3, (*(_QWORD *)(a3 + 16) - *(_QWORD *)a3) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  return StringRawBuffer;
}
