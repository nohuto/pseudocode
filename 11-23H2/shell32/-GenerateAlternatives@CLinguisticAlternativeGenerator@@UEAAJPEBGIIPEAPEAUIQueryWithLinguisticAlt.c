/*
 * XREFs of ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804FB6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x1804FAB2C (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x1804FBD00 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x1804FC748 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 *     ?_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z @ 0x1804FD074 (-_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1804FDBD8 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 *     McTemplateU0jqj_EtwEventWriteTransfer @ 0x1804FDC38 (McTemplateU0jqj_EtwEventWriteTransfer.c)
 *     McTemplateU0jqjqqqq_EtwEventWriteTransfer @ 0x1804FDCB8 (McTemplateU0jqjqqqq_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLinguisticAlternativeGenerator::GenerateAlternatives(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        struct IQueryWithLinguisticAlternatives **a5)
{
  size_t v5; // r13
  __int64 v6; // rbx
  unsigned int v9; // r14d
  char v10; // r12
  HRESULT v11; // edi
  CLinguisticAlternativeGenerator *v12; // rcx
  CQueryWithLinguisticAlternatives *v13; // rbx
  __int64 (__fastcall *v14)(CQueryWithLinguisticAlternatives *, GUID *, unsigned int *); // rdi
  struct IQueryWithLinguisticAlternatives *v15; // rax
  __int64 v16; // rcx
  const unsigned __int16 *v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 **v21; // [rsp+58h] [rbp-A8h] BYREF
  struct IQueryWithLinguisticAlternatives **v22; // [rsp+60h] [rbp-A0h]
  unsigned int v23[2]; // [rsp+68h] [rbp-98h] BYREF
  struct ITfCandidateList *v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+78h] [rbp-88h] BYREF
  CQueryWithLinguisticAlternatives *v26[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v27[304]; // [rsp+90h] [rbp-70h] BYREF

  v5 = a4;
  v6 = a3;
  v23[0] = a3;
  v22 = a5;
  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0jqj_EtwEventWriteTransfer(
      (_DWORD)this,
      0,
      (_DWORD)this + 240,
      *((unsigned __int16 *)this + 128),
      (__int64)this + 260);
  LOBYTE(v9) = 0;
  v20 = 0;
  v10 = 0;
  if ( !a2 )
  {
    v11 = -2147024809;
    goto LABEL_22;
  }
  v11 = StringCchCopyNW(v27, 0x12CuLL, &a2[v6], v5);
  if ( v11 >= 0 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    if ( CLinguisticAlternativeGenerator::_GetCandidates(this, v27, &v24) < 0 )
    {
      v11 = -2147467263;
      v10 = 1;
      goto LABEL_21;
    }
    if ( ((int (__fastcall *)(struct ITfCandidateList *, int *))v24->lpVtbl->GetCandidateNum)(v24, &v25) < 0 || !v25 )
    {
      v11 = -2147319765;
      v10 = 2;
      goto LABEL_21;
    }
    v11 = CLinguisticAlternativeGenerator::_CandiateListToAlternatives(v12, v24, a2, v6, v5, v18, &v20, &v21);
    if ( v11 < 0 )
    {
      v10 = 3;
      LOBYTE(v9) = v20;
      goto LABEL_21;
    }
    Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>(v26);
    v9 = v20;
    v13 = v26[0];
    if ( v26[0] )
    {
      LODWORD(v19) = 1;
      v11 = CQueryWithLinguisticAlternatives::Initialize(v26[0], this, a2, v23[0], v5, v19);
      if ( v11 >= 0 )
      {
        *((_DWORD *)v13 + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(*((_DWORD *)v13 + 14), *((unsigned __int16 ***)v13 + 8));
        *((_DWORD *)v13 + 14) = v9;
        *((_QWORD *)v13 + 8) = v21;
        *(_QWORD *)v23 = 0LL;
        v14 = **(__int64 (__fastcall ***)(CQueryWithLinguisticAlternatives *, GUID *, unsigned int *))v13;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
        v11 = v14(v13, &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7, v23);
        if ( v11 >= 0 )
        {
          v15 = *(struct IQueryWithLinguisticAlternatives **)v23;
          *(_QWORD *)v23 = 0LL;
          *v22 = v15;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v23);
        if ( v11 >= 0 )
          goto LABEL_17;
      }
    }
    else
    {
      v11 = -2147024882;
    }
    CLinguisticAlternativeGenerator::s_FreeAlternatives(v9, v21);
LABEL_17:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v26);
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( a2 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a2[v16] );
    }
    else
    {
      LODWORD(v16) = 0;
    }
    McTemplateU0jqjqqqq_EtwEventWriteTransfer(
      v16,
      0,
      (_DWORD)this + 240,
      *((unsigned __int16 *)this + 128),
      (__int64)this + 260,
      v11,
      v16,
      v9,
      v10);
  }
  return (unsigned int)v11;
}
