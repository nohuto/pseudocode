/*
 * XREFs of ?_NormalizeAndAddPositionerArgs@CortanaSharedExperienceManager@@AEAAJPEAUHSTRING__@@PEAUIShellExperiencePositioner@Experience@Shell@Internal@Windows@@PEAPEAU2@@Z
 * Callers:
 *     ?Show@CortanaSharedExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEB_WI@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CortanaSharedExperienceManager::_NormalizeAndAddPositionerArgs(
        CortanaSharedExperienceManager *this,
        HSTRING a2,
        struct Windows::Internal::Shell::Experience::IShellExperiencePositioner *a3,
        HSTRING *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  PCWSTR StringRawBuffer; // rax
  char *v10; // rbx
  UINT32 v11; // edi
  HSTRING_HEADER *v12; // rax
  HRESULT v13; // eax
  HSTRING v14; // rcx
  HSTRING v15; // rax
  UINT32 length[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string1; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING Reserved1; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR sourceString[2088]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+FF8h]

  Reserved1 = a2;
  *a4 = 0LL;
  string1 = 0LL;
  if ( a2 )
  {
    length[0] = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, length);
    v10 = (char *)StringRawBuffer;
    if ( StringRawBuffer && length[0] )
    {
      v11 = length[0] - 1;
      if ( StringRawBuffer[length[0] - 1] == 47 )
      {
        memset_0(sourceString, 0, 0x1048uLL);
        v6 = StringCchCopyNW((char *)sourceString, 2084LL, v10, v11);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 872LL;
          goto LABEL_15;
        }
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString)[1].Reserved.Reserved1;
        v6 = Microsoft::WRL::Wrappers::HString::Set(&string1, &Reserved1);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 873LL;
          goto LABEL_15;
        }
      }
      else
      {
        v6 = Microsoft::WRL::Wrappers::HString::Set(&string1, &Reserved1);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 877LL;
          goto LABEL_15;
        }
      }
    }
  }
  else
  {
    v6 = Microsoft::WRL::Wrappers::HString::Set(&string1, L"StartMode=Proactive", 0x13u);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 860LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_22;
    }
  }
  v18 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperiencePositioner *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 884LL;
    goto LABEL_15;
  }
  *(_QWORD *)length = 0LL;
  if ( v18 == 1 )
  {
    *(_QWORD *)length = L"&Positioner=desktop";
  }
  WindowsDeleteString(0LL);
  newString = 0LL;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)length);
  v13 = WindowsConcatString(string1, (HSTRING)v12[1].Reserved.Reserved1, &newString);
  v7 = v13;
  if ( v13 >= 0 )
  {
    v15 = newString;
    v14 = 0LL;
    newString = 0LL;
    *a4 = v15;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      893LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    v14 = newString;
  }
  WindowsDeleteString(v14);
  newString = 0LL;
LABEL_22:
  WindowsDeleteString(string1);
  return v7;
}
