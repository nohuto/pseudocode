/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 * Callers:
 *     ?GetADGProcessSD@CAudioDGProcess@@CAJPEAPEAX@Z
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Free@?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@QEAAXXZ
 *     ?GrowBuffer@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@AEAA_N_K@Z
 *     ?IsValid@CSid@ATL@@QEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall ATL::CDacl::AddAllowedAce(ATL::CDacl *this, const struct ATL::CSid *a2, int a3)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rbx
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 (__fastcall ***v10[3])(_QWORD, __int64); // [rsp+20h] [rbp-18h] BYREF

  if ( !ATL::CSid::IsValid(a2) )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 16) )
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
    *((_BYTE *)this + 16) = 0;
  }
  v10[0] = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x98uLL);
  v10[1] = v6;
  if ( v6 )
  {
    *v6 = (__int64 (__fastcall **)(_QWORD, __int64))&ATL::CAcl::CAce::`vftable';
    ATL::CSid::CSid((ATL::CSid *)(v6 + 1), a2);
    *((_DWORD *)v6 + 32) = a3;
    *((_BYTE *)v6 + 132) = 0;
    v6[17] = 0LL;
    *v6 = (__int64 (__fastcall **)(_QWORD, __int64))&ATL::CDacl::CAccessAce::`vftable';
    *((_BYTE *)v6 + 144) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  v10[0] = v6;
  if ( !v6
    || (v7 = *((_QWORD *)this + 4), v7 >= *((_QWORD *)this + 5))
    && !ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::GrowBuffer(
          (__int64)this + 24,
          v7 + 1) )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  v8 = *((_QWORD *)this + 3);
  v10[0] = 0LL;
  *(_QWORD *)(v8 + 8 * v7) = v6;
  ++*((_QWORD *)this + 4);
  free(*((void **)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  ATL::CAutoPtr<ATL::CDacl::CAccessAce>::Free(v10);
  return 1;
}
