/*
 * XREFs of ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1804FC4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CEventSource_ICompositionChangedSink_::CallSinks__lambda_2181fb921aeb2d4177189377b3d49bb2___ @ 0x1804FAF00 (CEventSource_ICompositionChangedSink_--CallSinks__lambda_2181fb921aeb2d4177189377b3d49bb2___.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x1804FB1BC (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x1804FC390 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1804FCFD4 (-_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1804FD97C (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLinguisticAlternativeGenerator::OnEndEdit(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfEditRecord *a4)
{
  WCHAR *v5; // rbx
  int QueryAndCompositionInfo; // r15d
  unsigned int v7; // r14d
  char v8; // al
  const WCHAR *v9; // r8
  LPCWCH v10; // rdi
  bool v11; // zf
  char v12; // r12
  int v13; // r13d
  char v14; // al
  __int64 *v15; // rax
  CQueryWithLinguisticAlternatives *v16; // rdi
  CLinguisticAlternativeGenerator *v17; // r14
  char v18; // al
  __int64 bIgnoreCase; // [rsp+20h] [rbp-49h]
  __int64 v21; // [rsp+28h] [rbp-41h]
  char v22; // [rsp+30h] [rbp-39h]
  unsigned int v23[2]; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-29h]
  struct ITfContext *v25; // [rsp+48h] [rbp-21h] BYREF
  char v26; // [rsp+50h] [rbp-19h]
  __int64 v27; // [rsp+58h] [rbp-11h] BYREF
  __int64 v28; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-1h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp+7h] BYREF
  struct ITfRange *v31; // [rsp+78h] [rbp+Fh] BYREF

  v24 = a3;
  v25 = a2;
  *((_DWORD *)this + 20) = a3;
  v5 = 0LL;
  lpString1 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  CoTaskMemFree(0LL);
  QueryAndCompositionInfo = CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
                              (CLinguisticAlternativeGenerator *)((char *)this - 8),
                              (unsigned __int16 **)&lpString1,
                              v23,
                              &v29,
                              &v31);
  if ( QueryAndCompositionInfo < 0 )
  {
    v5 = (WCHAR *)lpString1;
    goto LABEL_44;
  }
  v22 = *((_BYTE *)this + 92);
  v7 = v29;
  if ( !v31 || (v8 = 1, !v29) )
    v8 = 0;
  *((_BYTE *)this + 92) = v8;
  v9 = (const WCHAR *)*((_QWORD *)this + 15);
  v10 = lpString1;
  if ( !v9 )
  {
    v11 = lpString1 == 0LL;
    goto LABEL_9;
  }
  if ( lpString1 )
  {
    v11 = CompareStringOrdinal(lpString1, -1, v9, -1, 0) == 2;
LABEL_9:
    v12 = 0;
    if ( v11 )
      goto LABEL_11;
  }
  v12 = 1;
LABEL_11:
  CoTaskMemFree(*((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  lpString1 = 0LL;
  CoTaskMemFree(0LL);
  *((_QWORD *)this + 15) = v10;
  v13 = v23[0];
  if ( v23[0] != *((_DWORD *)this + 32) )
    goto LABEL_16;
  if ( v7 != *((_DWORD *)this + 33) )
    goto LABEL_16;
  v14 = v22;
  if ( v22 != *((_BYTE *)this + 92) )
    goto LABEL_16;
  if ( !v12 )
    goto LABEL_40;
  if ( *((_BYTE *)this + 92) )
  {
LABEL_16:
    *((_DWORD *)this + 32) = v23[0];
    *((_DWORD *)this + 33) = v7;
    if ( !*((_BYTE *)this + 268) && *((_BYTE *)this + 92) )
      *((_BYTE *)this + 268) = 1;
    if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 1) + 96LL))((char *)this - 8) )
      goto LABEL_39;
    *(_QWORD *)v23 = 0LL;
    QueryAndCompositionInfo = (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 1) + 48LL))(
                                (char *)this - 8,
                                &v29);
    if ( QueryAndCompositionInfo >= 0 && v29 )
    {
      v15 = Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>(&v28);
      v16 = 0LL;
      if ( &v27 != v15 )
      {
        v16 = (CQueryWithLinguisticAlternatives *)*v15;
        *v15 = 0LL;
      }
      v27 = 0LL;
      *(_QWORD *)v23 = v16;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      if ( !v16 )
      {
        QueryAndCompositionInfo = -2147467259;
LABEL_38:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
LABEL_39:
        v14 = v22;
LABEL_40:
        if ( *((_BYTE *)this + 92) )
          goto LABEL_44;
        goto LABEL_41;
      }
      LODWORD(v21) = v29;
      LODWORD(bIgnoreCase) = v7;
      v17 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
      QueryAndCompositionInfo = CQueryWithLinguisticAlternatives::Initialize(
                                  v16,
                                  (CLinguisticAlternativeGenerator *)((char *)this - 8),
                                  *((const unsigned __int16 **)this + 15),
                                  v13,
                                  bIgnoreCase,
                                  v21);
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
      v16 = *(CQueryWithLinguisticAlternatives **)v23;
      v17 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
    }
    if ( QueryAndCompositionInfo >= 0 )
    {
      if ( !v31 || (v11 = !CLinguisticAlternativeGenerator::_ContainsConvertedText(v17, v25, v24, v31), v18 = 1, v11) )
        v18 = 0;
      *((_BYTE *)this + 136) = v18;
      if ( !*((_BYTE *)this + 269) && v18 )
        *((_BYTE *)this + 269) = 1;
      v25 = (struct ITfContext *)v16;
      if ( v16 )
        (*(void (__fastcall **)(CQueryWithLinguisticAlternatives *))(*(_QWORD *)v16 + 8LL))(v16);
      v26 = v12;
      CEventSource_ICompositionChangedSink_::CallSinks__lambda_2181fb921aeb2d4177189377b3d49bb2___(
        (_QWORD *)this + 18,
        (__int64 *)&v25);
    }
    goto LABEL_38;
  }
LABEL_41:
  if ( v14 )
    *((_BYTE *)this + 100) = 0;
LABEL_44:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  CoTaskMemFree(v5);
  return (unsigned int)QueryAndCompositionInfo;
}
