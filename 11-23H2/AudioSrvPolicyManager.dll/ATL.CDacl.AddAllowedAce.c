/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 * Callers:
 *     ?DetermineLowRightsKeySecurityDescriptor@@YAJPEAUHKEY__@@PEAPEAX@Z
 * Callees:
 *     ??0CAccessAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ
 *     ?IsValid@CSid@ATL@@QEBA_NXZ
 *     ?SetEmpty@CAcl@ATL@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ATL::CDacl::AddAllowedAce(ATL::CDacl *this, const struct ATL::CSid *a2)
{
  ATL::CDacl *v3; // rbx
  bool result; // al
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 (__fastcall ***v6[3])(_QWORD, __int64); // [rsp+30h] [rbp-18h] BYREF

  v3 = this;
  result = ATL::CSid::IsValid(a2);
  if ( result )
  {
    if ( *((_BYTE *)v3 + 16) )
    {
      ATL::CAcl::SetEmpty(v3);
    }
    v6[0] = 0LL;
    v5 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x98uLL);
    try
    {
      v6[1] = v5;
      if ( v5 )
      {
        v5 = (__int64 (__fastcall ***)(_QWORD, __int64))ATL::CDacl::CAccessAce::CAccessAce(
                                                          (ATL::CDacl::CAccessAce *)v5,
                                                          a2,
                                                          0x10000000,
                                                          0,
                                                          1);
      }
      v6[0] = v5;
    }
    catch ( ... )
    {
      v3 = this;
      v5 = v6[0];
    }
    if ( !v5 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
      (__int64 *)v3 + 3,
      (__int64 *)v6);
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(v6);
    return 1;
  }
  return result;
}
