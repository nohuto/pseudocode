/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 * Callers:
 *     ?GetADGProcessSD@CAudioDGProcess@@CAJPEAPEAX@Z
 * Callees:
 *     ??0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?IsValid@CSid@ATL@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ATL::CDacl::AddAllowedAce(ATL::CDacl *this, const struct ATL::CSid *a2, int a3)
{
  ATL::CDacl *v5; // rbx
  bool result; // al
  ATL::CDacl::CAccessAce *v7; // rax
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = this;
  result = ATL::CSid::IsValid(a2);
  if ( result )
  {
    if ( *((_BYTE *)v5 + 16) )
    {
      (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)v5 + 16LL))(v5);
      *((_BYTE *)v5 + 16) = 0;
    }
    v8[0] = 0LL;
    v7 = (ATL::CDacl::CAccessAce *)operator new(0x98uLL);
    try
    {
      v8[1] = (__int64)v7;
      if ( v7 )
      {
        v7 = ATL::CDacl::CAccessAce::CAccessAce(v7, a2, a3);
      }
      v8[0] = (__int64)v7;
    }
    catch ( ... )
    {
      v5 = this;
      v7 = (ATL::CDacl::CAccessAce *)v8[0];
    }
    if ( !v7 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
      (__int64 *)v5 + 3,
      v8);
    free(*((void **)v5 + 1));
    *((_QWORD *)v5 + 1) = 0LL;
    if ( v8[0] )
    {
      (**(void (__fastcall ***)(__int64, __int64))v8[0])(v8[0], 1LL);
    }
    return 1;
  }
  return result;
}
