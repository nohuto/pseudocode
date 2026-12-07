/*
 * XREFs of ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z
 *     ?GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z
 *     ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall CQueryWithLinguisticAlternatives::_EnsureAlternatives(CQueryWithLinguisticAlternatives *this)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+48h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    *((_DWORD *)this + 13) = 1;
    v10 = 0LL;
    v2 = *((_QWORD *)this + 3);
    v3 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v2 + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    if ( v3(v2, *((_QWORD *)this + 4), *((unsigned int *)this + 10), *((unsigned int *)this + 11), &v10) >= 0 )
    {
      v9 = 0LL;
      v4 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
      v5 = **v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      if ( v5(v4, &GUID_0c30eaaa_3f0e_498c_a945_eaf953341f8d, &v9) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v11, &v8);
        v6 = v8;
        v7 = v11;
        *((_DWORD *)this + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(*((_DWORD *)this + 14), *((LPVOID **)this + 8));
        *((_DWORD *)this + 14) = v7;
        *((_QWORD *)this + 8) = v6;
        *((_DWORD *)this + 12) = 1;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
}
