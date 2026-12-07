/*
 * XREFs of ?GetADGProcessSD@CAudioDGProcess@@CAJPEAPEAX@Z
 * Callers:
 *     ?LaunchADGProcess@CAudioDGProcess@@AEAAJ_N@Z
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ??1CDacl@ATL@@UEAA@XZ
 *     ??1CSid@ATL@@UEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ
 *     ?MakeSelfRelative@CSecurityDesc@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 *     __security_check_cookie
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioDGProcess::GetADGProcessSD(void **a1)
{
  ATL::CSid *v2; // rax
  bool v3; // bl
  bool v4; // bl
  char v5; // r8
  DWORD SecurityDescriptorLength; // ebx
  void *v7; // rax
  int v9; // [rsp+20h] [rbp-138h]
  int v10; // [rsp+28h] [rbp-130h]
  int v11; // [rsp+30h] [rbp-128h]
  int v12; // [rsp+38h] [rbp-120h]
  int v13; // [rsp+40h] [rbp-118h]
  void **v14; // [rsp+60h] [rbp-F8h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+68h] [rbp-F0h]
  _QWORD v16[2]; // [rsp+70h] [rbp-E8h] BYREF
  char v17; // [rsp+80h] [rbp-D8h]
  int v18; // [rsp+84h] [rbp-D4h]
  __int128 v19; // [rsp+88h] [rbp-D0h]
  __int64 v20; // [rsp+98h] [rbp-C0h]
  int v21; // [rsp+A0h] [rbp-B8h]
  _SID_IDENTIFIER_AUTHORITY v22; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v23[128]; // [rsp+C0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v14 = &ATL::CSecurityDesc::`vftable';
  pSecurityDescriptor = 0LL;
  *(_DWORD *)v22.Value = 0;
  *(_WORD *)&v22.Value[4] = 1280;
  v16[1] = 0LL;
  v17 = 0;
  v18 = 2;
  v16[0] = &ATL::CDacl::`vftable';
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v13 = 1366760775;
  v12 = -116925420;
  v11 = -1669870755;
  v10 = 1911656217;
  v9 = -1618417719;
  v2 = ATL::CSid::CSid((ATL::CSid *)v23, &v22, 6u, 80LL, v9, v10, v11, v12, v13, 0LL, 0LL);
  v3 = ATL::CDacl::AddAllowedAce((ATL::CDacl *)v16, v2, 0x10000000) == 0;
  ATL::CSid::~CSid((ATL::CSid *)v23);
  if ( v3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      56LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
      (const char *)0x80004005LL);
    ATL::CDacl::~CDacl((ATL::CDacl *)v16);
    v14 = &ATL::CSecurityDesc::`vftable';
    ATL::CSecurityDesc::Clear((PSECURITY_DESCRIPTOR *)&v14);
    return 2147500037LL;
  }
  else
  {
    ATL::CSid::CSid((ATL::CSid *)v23, (PSID_IDENTIFIER_AUTHORITY)&ATL::Sids::SecurityNTAuthority, 1u, 11LL);
    v4 = ATL::CDacl::AddAllowedAce((ATL::CDacl *)v16, (const struct ATL::CSid *)v23, 4096) == 0;
    ATL::CSid::~CSid((ATL::CSid *)v23);
    if ( v4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        58LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
        (const char *)0x80004005LL);
      ATL::CDacl::~CDacl((ATL::CDacl *)v16);
      v14 = &ATL::CSecurityDesc::`vftable';
      ATL::CSecurityDesc::Clear((PSECURITY_DESCRIPTOR *)&v14);
      return 2147500037LL;
    }
    else
    {
      ATL::CSecurityDesc::SetDacl((PSECURITY_DESCRIPTOR *)&v14, (const struct ATL::CDacl *)v16, v5);
      ATL::CSecurityDesc::MakeSelfRelative((PSECURITY_DESCRIPTOR *)&v14);
      ATL::CDacl::~CDacl((ATL::CDacl *)v16);
      SecurityDescriptorLength = GetSecurityDescriptorLength(pSecurityDescriptor);
      v7 = operator new[](SecurityDescriptorLength, (const struct std::nothrow_t *)&std::nothrow);
      *a1 = v7;
      if ( v7 )
      {
        memcpy_0(v7, pSecurityDescriptor, SecurityDescriptorLength);
        v14 = &ATL::CSecurityDesc::`vftable';
        ATL::CSecurityDesc::Clear((PSECURITY_DESCRIPTOR *)&v14);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          76LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
          (const char *)0x8007000ELL);
        v14 = &ATL::CSecurityDesc::`vftable';
        ATL::CSecurityDesc::Clear((PSECURITY_DESCRIPTOR *)&v14);
        return 2147942414LL;
      }
    }
  }
}
