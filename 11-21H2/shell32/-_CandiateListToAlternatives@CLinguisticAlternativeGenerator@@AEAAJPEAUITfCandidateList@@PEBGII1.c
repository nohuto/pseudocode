/*
 * XREFs of ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x18046E328
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x18046D270 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x18046F30C (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18046F4A0 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x18046F7C4 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLinguisticAlternativeGenerator::_CandiateListToAlternatives(
        CLinguisticAlternativeGenerator *this,
        struct ITfCandidateList *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int16 ***a8)
{
  struct ITfCandidateList *v8; // r14
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // r15d
  unsigned __int16 **v12; // rsi
  unsigned int v13; // ecx
  HRESULT (__stdcall *GetCandidate)(ITfCandidateList *, ULONG, ITfCandidateString **); // rbx
  CLinguisticAlternativeGenerator *v15; // rcx
  void *v20; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 **v21; // [rsp+50h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-18h] BYREF

  v8 = a2;
  *a8 = 0LL;
  *a7 = 0;
  v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, void **))a2->lpVtbl->GetCandidateNum)(a2, &v20);
  if ( v9 >= 0 )
  {
    if ( (_DWORD)v20 )
    {
      v21 = 0LL;
      if ( is_mul_ok((unsigned int)v20, 8uLL) )
      {
        v9 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v20, 1, 8LL * (unsigned int)v20, (void **)&v21);
        if ( v9 >= 0 )
        {
          v10 = 0;
          v11 = 0;
          v12 = v21;
          v13 = (unsigned int)v20;
          if ( (_DWORD)v20 )
          {
            while ( v9 >= 0 )
            {
              v21 = 0LL;
              GetCandidate = v8->lpVtbl->GetCandidate;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
              v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, _QWORD, unsigned __int16 ***))GetCandidate)(
                     v8,
                     v11,
                     &v21);
              if ( v9 >= 0 )
              {
                bstrString = 0LL;
                v9 = (*((__int64 (__fastcall **)(unsigned __int16 **, BSTR *))*v21 + 3))(v21, &bstrString);
                if ( v9 >= 0 && CLinguisticAlternativeGenerator::_IsSafeAlternativeString(v15, bstrString) )
                {
                  v9 = CLinguisticAlternativeGenerator::_SubstituteAlternative(
                         (CLinguisticAlternativeGenerator *)&v12[v10],
                         a3,
                         a4,
                         a5,
                         bstrString,
                         &v12[v10]);
                  if ( v9 >= 0 )
                    ++v10;
                }
                SysFreeString(bstrString);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
              ++v11;
              v13 = (unsigned int)v20;
              if ( v11 >= (unsigned int)v20 )
              {
                if ( v9 >= 0 )
                  goto LABEL_6;
                break;
              }
              v8 = a2;
            }
            CLinguisticAlternativeGenerator::s_FreeAlternatives(v13, v12);
          }
          else
          {
LABEL_6:
            *a7 = v10;
            *a8 = v12;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
