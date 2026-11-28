/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x1802322BC
 * Callers:
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180232930 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$__invoke@P6AJPEAUHSTRING__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHSTRING__@@@ZAEAPEAU1@@Z @ 0x18005902C (--$__invoke@P6AJPEAUHSTRING__@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUHSTRING__@@@ZAEAPEAU1@@Z.c)
 *     ??$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA?AV?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@0@PEAU?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x180232588 (--$GetRangeNoThrow@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@wil@@YA-AV-$vect.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x180232B00 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAVAssignedAccessUserInfo@AssignedAccess@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  int v9; // esi
  int v10; // r13d
  __int64 v11; // r14
  int (__fastcall *v12)(__int64, HSTRING *); // r12
  DWORD LastError; // edi
  PCWSTR StringRawBuffer; // rax
  char v15; // di
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall *v20)(_QWORD); // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall *v21)(_QWORD); // [rsp+30h] [rbp-30h] BYREF
  _BYTE v22[8]; // [rsp+38h] [rbp-28h] BYREF
  int v23; // [rsp+40h] [rbp-20h]
  int *v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v27; // [rsp+A8h] [rbp+48h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+58h] BYREF

  if ( a2 )
  {
    *a3 = 0LL;
    v6 = *a2;
    v19 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 80))(a2, &v19);
    v8 = v7;
    if ( v7 >= 0 )
    {
      wil::GetRangeNoThrow<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>(v22, v19);
      wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
        v22,
        0LL);
      v9 = 0;
      v10 = v23;
      while ( 1 )
      {
        if ( *v24 < 0 || v9 == v10 )
        {
          v18 = v25;
          if ( v25 )
          {
            v25 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          v17 = v19;
          if ( v19 )
            goto LABEL_30;
          return 0LL;
        }
        v11 = v25;
        string = 0LL;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 88LL))(v25, &v27) < 0 || v27 > 1 )
          goto LABEL_16;
        v12 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL);
        if ( string )
        {
          v20 = (__int64 (__fastcall *)(_QWORD))string;
          LastError = GetLastError();
          v21 = (__int64 (__fastcall *)(_QWORD))WindowsDeleteString;
          wistd::__invoke<long (*)(HSTRING__ *),HSTRING__ * &>(&v21, &v20);
          SetLastError(LastError);
        }
        string = 0LL;
        if ( v12(v11, &string) < 0
          || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
              v15 = 1,
              (unsigned int)_o__wcsicmp(*a1, StringRawBuffer)) )
        {
LABEL_16:
          v15 = 0;
        }
        if ( string )
        {
          v21 = (__int64 (__fastcall *)(_QWORD))string;
          v20 = (__int64 (__fastcall *)(_QWORD))WindowsDeleteString;
          wistd::__invoke<long (*)(HSTRING__ *),HSTRING__ * &>(&v20, &v21);
        }
        if ( v15 )
          break;
        wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::AssignedAccess::AssignedAccessUserInfo *>>::get_at_current(
          v22,
          (unsigned int)++v9);
      }
      v16 = v25;
      if ( v25 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
        v16 = v25;
      }
      *a3 = v16;
      if ( v16 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v17 = v19;
      if ( v19 )
LABEL_30:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v17);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10,
        (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
        (const char *)(unsigned int)v7);
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\inc\\assignedaccessconfigurationhelper.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
