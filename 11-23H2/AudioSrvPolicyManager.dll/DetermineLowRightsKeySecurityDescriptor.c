/*
 * XREFs of ?DetermineLowRightsKeySecurityDescriptor@@YAJPEAUHKEY__@@PEAPEAX@Z
 * Callers:
 *     ?CreateLowRightsRegistryKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 *     ?CreateNewRegistryKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 * Callees:
 *     ??0CSid@ATL@@QEAA@AEBU_SID_IDENTIFIER_AUTHORITY@@EZZ
 *     ??1CDacl@ATL@@UEAA@XZ
 *     ??1CSid@ATL@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?EditAppContainerMask@@YAXPEAU_ACL@@@Z
 *     ?GetDacl@CSecurityDesc@ATL@@QEBA_NPEAVCDacl@2@PEA_N1@Z
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z
 *     ?MakeSelfRelative@CSecurityDesc@ATL@@QEAAXXZ
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall DetermineLowRightsKeySecurityDescriptor(HKEY hKey, void **a2)
{
  struct _SECURITY_DESCRIPTOR *v4; // r15
  unsigned int v5; // esi
  struct _SECURITY_DESCRIPTOR *v6; // rax
  LSTATUS KeySecurity; // eax
  bool *v8; // r8
  bool *v9; // r9
  struct _ACL *PACL; // rbx
  ATL::CSid *v11; // rdx
  SIZE_T SecurityDescriptorLength; // rbx
  void *v13; // rax
  void **v15; // [rsp+60h] [rbp-168h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+68h] [rbp-160h]
  DWORD cbSecurityDescriptor; // [rsp+70h] [rbp-158h] BYREF
  struct _SECURITY_DESCRIPTOR *v18; // [rsp+78h] [rbp-150h]
  void **v19; // [rsp+80h] [rbp-148h]
  _QWORD v20[2]; // [rsp+88h] [rbp-140h] BYREF
  char v21; // [rsp+98h] [rbp-130h]
  int v22; // [rsp+9Ch] [rbp-12Ch]
  __int128 v23; // [rsp+A0h] [rbp-128h]
  __int64 v24; // [rsp+B0h] [rbp-118h]
  int v25; // [rsp+B8h] [rbp-110h]
  _QWORD v26[2]; // [rsp+C0h] [rbp-108h] BYREF
  char v27; // [rsp+D0h] [rbp-F8h]
  int v28; // [rsp+D4h] [rbp-F4h]
  __int128 v29; // [rsp+D8h] [rbp-F0h]
  __int64 v30; // [rsp+E8h] [rbp-E0h]
  int v31; // [rsp+F0h] [rbp-D8h]
  struct _SID_IDENTIFIER_AUTHORITY v32; // [rsp+100h] [rbp-C8h] BYREF
  _BYTE v33[128]; // [rsp+110h] [rbp-B8h] BYREF

  v19 = a2;
  cbSecurityDescriptor = 0;
  v4 = 0LL;
  v5 = 0;
  if ( RegGetKeySecurity(hKey, 4u, 0LL, &cbSecurityDescriptor) == 122 )
  {
    v6 = (struct _SECURITY_DESCRIPTOR *)operator new[](
                                          cbSecurityDescriptor,
                                          (const struct std::nothrow_t *)&std::nothrow);
    v4 = v6;
    v18 = v6;
    if ( v6 )
    {
      KeySecurity = RegGetKeySecurity(hKey, 4u, v6, &cbSecurityDescriptor);
      if ( KeySecurity )
      {
        if ( KeySecurity > 0 )
        {
          v5 = (unsigned __int16)KeySecurity | 0x80070000;
        }
        else
        {
          v5 = KeySecurity;
        }
      }
      else
      {
        v15 = &ATL::CSecurityDesc::`vftable';
        pSecurityDescriptor = 0LL;
        *(_DWORD *)v32.Value = 0;
        *(_WORD *)&v32.Value[4] = 1280;
        v26[1] = 0LL;
        v27 = 0;
        v28 = 2;
        v26[0] = &ATL::CDacl::`vftable';
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0;
        if ( v4 )
        {
          ((void (__fastcall *)(void ***))v15[1])(&v15);
          ATL::CSecurityDesc::Init((ATL::CSecurityDesc *)&v15, v4);
        }
        ATL::CSecurityDesc::GetDacl((ATL::CSecurityDesc *)&v15, (struct ATL::CDacl *)v26, v8, v9);
        PACL = (struct _ACL *)ATL::CAcl::GetPACL((ATL::CAcl *)v26);
        EditAppContainerMask(PACL);
        v20[1] = 0LL;
        v21 = 0;
        v22 = 2;
        v20[0] = &ATL::CDacl::`vftable';
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0;
        ATL::CDacl::Copy((ATL::CDacl *)v20, PACL);
        v11 = ATL::CSid::CSid((ATL::CSid *)v33, &v32, 6u);
        LOBYTE(PACL) = !ATL::CDacl::AddAllowedAce((ATL::CDacl *)v20, v11);
        ATL::CSid::~CSid((ATL::CSid *)v33);
        if ( (_BYTE)PACL )
        {
          v5 = -2147467259;
          ATL::CDacl::~CDacl((ATL::CDacl *)v20);
          ATL::CDacl::~CDacl((ATL::CDacl *)v26);
          v15 = &ATL::CSecurityDesc::`vftable';
          ATL::CSecurityDesc::Clear((PSECURITY_DESCRIPTOR *)&v15);
        }
        else
        {
          ATL::CSecurityDesc::SetDacl((PSECURITY_DESCRIPTOR *)&v15, (const struct ATL::CDacl *)v20);
          ATL::CSecurityDesc::MakeSelfRelative((ATL::CSecurityDesc *)&v15);
          ATL::CDacl::~CDacl((ATL::CDacl *)v20);
          ATL::CDacl::~CDacl((ATL::CDacl *)v26);
          SecurityDescriptorLength = GetSecurityDescriptorLength(pSecurityDescriptor);
          v13 = operator new[](SecurityDescriptorLength, (const struct std::nothrow_t *)&std::nothrow);
          *a2 = v13;
          if ( v13 )
          {
            memcpy_0(v13, pSecurityDescriptor, SecurityDescriptorLength);
          }
          else
          {
            v5 = -2147024882;
          }
          v15 = &ATL::CSecurityDesc::`vftable';
          ATL::CSecurityDesc::Clear((PSECURITY_DESCRIPTOR *)&v15);
        }
      }
    }
    else
    {
      v5 = -2147024882;
    }
  }
  operator delete(v4);
  return v5;
}
