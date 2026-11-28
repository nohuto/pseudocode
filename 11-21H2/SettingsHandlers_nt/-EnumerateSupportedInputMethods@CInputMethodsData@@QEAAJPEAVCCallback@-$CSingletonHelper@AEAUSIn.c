/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800F5178
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E68D0 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     swscanf @ 0x1800100AC (swscanf.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18001306C (IsWGIGetInputMethodDescriptionPresent.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ @ 0x18004C138 (-_Xran@-$_String_val@U-$_Simple_types@G@std@@@std@@SAXXZ.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x1800BD5A0 (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800F5B54 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180200B48 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180200CAC (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // r12d
  CSupportedInputMethodsData *v6; // rbx
  CSupportedInputMethodsData *v7; // rax
  LPCWCH v8; // r8
  int v9; // esi
  CSupportedInputMethodsData *v10; // rdi
  __int64 v11; // r14
  int i; // r15d
  unsigned __int64 v13; // r8
  unsigned int v14; // r8d
  wchar_t **v15; // rax
  PVOID Reserved1; // rdi
  int v17; // ebx
  CInputMethodsData *v18; // rcx
  __int16 v19; // di
  __int64 result; // rax
  bool v21; // bl
  unsigned __int64 v22; // r8
  const wchar_t *v23; // rcx
  __int16 v24; // bx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r8
  wchar_t **v28; // rax
  const wchar_t *v29; // rcx
  _WORD *v30; // rax
  int v31; // [rsp+20h] [rbp-848h] BYREF
  wchar_t **v32; // [rsp+28h] [rbp-840h] BYREF
  int v33[4]; // [rsp+30h] [rbp-838h] BYREF
  _BYTE *v34; // [rsp+40h] [rbp-828h]
  wchar_t *Buffer[2]; // [rsp+48h] [rbp-820h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-810h]
  unsigned __int64 v37; // [rsp+60h] [rbp-808h]
  HSTRING_HEADER v38; // [rsp+68h] [rbp-800h] BYREF
  unsigned __int64 v39; // [rsp+80h] [rbp-7E8h]
  _BYTE v40[888]; // [rsp+90h] [rbp-7D8h] BYREF
  _WORD Src[532]; // [rsp+408h] [rbp-460h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+0h]

  try
  {
    v5 = 0;
    v31 = 0;
    v6 = *(&Block + 1);
    if ( !*(&Block + 1) )
    {
      v7 = (CSupportedInputMethodsData *)operator new(0x248uLL, (const struct std::nothrow_t *)&std::nothrow);
      v6 = v7;
      v32 = (wchar_t **)v7;
      if ( v7 )
      {
        v8 = lpString1;
        *((_QWORD *)v7 + 64) = 0LL;
        *((_BYTE *)v7 + 520) = 0;
        *((_QWORD *)v7 + 66) = 0LL;
        *((_QWORD *)v7 + 67) = 0LL;
        *((_QWORD *)v7 + 68) = 0LL;
        *((_QWORD *)v7 + 69) = 0LL;
        *((_QWORD *)v7 + 70) = 0LL;
        *((_QWORD *)v7 + 71) = 0LL;
        *((_QWORD *)v7 + 72) = 0LL;
        _o_wcscpy_s(v7, 256LL, v8);
        v9 = CSupportedInputMethodsData::Initialize(v6);
        if ( v9 >= 0 )
        {
          v10 = *(&Block + 1);
          *(&Block + 1) = 0LL;
          if ( v10 )
          {
            CSupportedInputMethodsData::~CSupportedInputMethodsData(v10);
            operator delete(v10);
          }
          *(&Block + 1) = v6;
          goto LABEL_8;
        }
        CSupportedInputMethodsData::~CSupportedInputMethodsData(v6);
        operator delete(v6);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
      return (unsigned int)v9;
    }
LABEL_8:
    v11 = (__int64)(*((_QWORD *)v6 + 68) - *((_QWORD *)v6 + 67)) >> 5;
    v9 = 0;
    for ( i = 0; i < (int)v11; ++i )
    {
      memset_0(v40, 0, 0x794uLL);
      if ( (int)CSupportedInputMethodsData::GetAt(v6, i, (struct EXTENDED_INPUTMETHODDATATYPE *)v40) >= 0 )
      {
        v36 = 0LL;
        v37 = 7LL;
        LOWORD(Buffer[0]) = 0;
        v13 = -1LL;
        do
          ++v13;
        while ( Src[v13] );
        std::wstring::assign((char **)Buffer, Src, v13);
        v31 = 0;
        v15 = Buffer;
        if ( v37 >= 8 )
          v15 = (wchar_t **)Buffer[0];
        v32 = v15;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)&v32, v14)[1].Reserved.Reserved1;
        v17 = -2147024769;
        if ( IsWGIGetInputMethodDescriptionPresent() )
          v17 = WGIIsImeInputMethod(Reserved1, &v31);
        v18 = retaddr;
        v19 = 0;
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            12LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\InputMethodUtil.h",
            (const char *)(unsigned int)v17,
            v31);
        v21 = v31 != 0;
        if ( v37 >= 8 )
          std::_Deallocate<16,0>((char *)Buffer[0], 2 * v37 + 2);
        if ( v21 )
          goto LABEL_55;
        v36 = 0LL;
        v37 = 7LL;
        LOWORD(Buffer[0]) = 0;
        v22 = -1LL;
        do
          ++v22;
        while ( Src[v22] );
        std::wstring::assign((char **)Buffer, Src, v22);
        LOWORD(v31) = 0;
        v23 = (const wchar_t *)Buffer;
        if ( v37 >= 8 )
          v23 = Buffer[0];
        if ( swscanf(v23, L"%04hX", &v31) == 1 )
          v19 = v31;
        if ( v37 >= 8 )
          std::_Deallocate<16,0>((char *)Buffer[0], 2 * v37 + 2);
        v24 = 0;
        v36 = 0LL;
        v37 = 7LL;
        LOWORD(Buffer[0]) = 0;
        v25 = -1LL;
        do
          ++v25;
        while ( Src[v25] );
        std::wstring::assign((char **)Buffer, Src, v25);
        v26 = 0LL;
        if ( v36 == 13 )
          v26 = 9LL;
        *(_QWORD *)&v38.Reserved.Reserved2[16] = 0LL;
        v39 = 7LL;
        LOWORD(v38.Reserved.Reserved1) = 0;
        if ( v36 < v26 )
        {
          std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
          JUMPOUT(0x1800F5630LL);
        }
        v27 = -1LL;
        if ( v36 - v26 != -1LL )
          v27 = v36 - v26;
        v28 = Buffer;
        if ( v37 >= 8 )
          v28 = (wchar_t **)Buffer[0];
        std::wstring::assign((char **)&v38, (char *)v28 + 2 * v26, v27);
        v5 |= 1u;
        LOWORD(v31) = 0;
        v29 = (const wchar_t *)&v38;
        if ( v39 >= 8 )
          v29 = (const wchar_t *)v38.Reserved.Reserved1;
        if ( swscanf(v29, L"%04hX", &v31) == 1 )
          v24 = v31;
        if ( v39 >= 8 )
          std::_Deallocate<16,0>((char *)v38.Reserved.Reserved1, 2 * v39 + 2);
        if ( v37 >= 8 )
          std::_Deallocate<16,0>((char *)Buffer[0], 2 * v37 + 2);
        v30 = &unk_1802B5F04;
        v18 = (CInputMethodsData *)&unk_1802B5F06;
        do
        {
          if ( *v30 == v19 )
            break;
          ++v30;
        }
        while ( v30 != (_WORD *)&unk_1802B5F06 );
        if ( v30 == (_WORD *)&unk_1802B5F06 || v19 == v24 )
        {
LABEL_55:
          CInputMethodsData::_GetTileText(v18, (struct EXTENDED_INPUTMETHODDATATYPE *)v40, 0);
          v33[0] = 2;
          v34 = v40;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v33);
        }
      }
      v6 = *(&Block + 1);
    }
    return (unsigned int)v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
                           a4);
  }
  return result;
}
