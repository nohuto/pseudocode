/*
 * XREFs of ?_EnsurePopup@CMultiComplete@@AEAAJXZ
 * Callers:
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z
 * Callees:
 *     ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     ShellConstructMessageStringW
 */

__int64 __fastcall CMultiComplete::_EnsurePopup(CMultiComplete *this)
{
  _QWORD *v1; // r14
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r8
  PWSTR v10; // rdi
  __int64 v11; // r11
  __int64 v13; // [rsp+40h] [rbp-49h]
  __int64 v14; // [rsp+48h] [rbp-41h]
  __m128i si128; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v16[8]; // [rsp+60h] [rbp-29h] BYREF
  int v17; // [rsp+68h] [rbp-21h]
  PWSTR v18; // [rsp+78h] [rbp-11h]
  int v19; // [rsp+98h] [rbp+Fh]
  tagRECT Rect; // [rsp+A0h] [rbp+17h] BYREF

  *((_DWORD *)this + 18) = 0;
  v1 = (_QWORD *)((char *)this + 56);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      LODWORD(v8) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
      if ( !(_DWORD)v8 )
      {
        v8 = (unsigned int)CMultiComplete::_AddResultsToPopup(this);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v8);
      }
    }
    else
    {
      GetWindowRect(*((HWND *)this + 5), &Rect);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      CalcDropDownRect(&Rect, v4, v5, v6, (LPRECT)&si128);
      LODWORD(v8) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 24LL))(*v1);
      if ( !(_DWORD)v8 )
      {
        LODWORD(v8) = SHExtCoCreateFromRegKey(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ListViewPopupControl",
                        &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                        (void **)this + 8);
        if ( (int)v8 >= 0 )
        {
          LODWORD(v13) = si128.m128i_i32[2] - si128.m128i_i32[0];
          v14 = si128.m128i_i64[0];
          HIDWORD(v13) = si128.m128i_i32[3] - si128.m128i_i32[1];
          v10 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8560, *((_QWORD *)this + 10));
          memset_0(v16, 0, 0x40uLL);
          v11 = *((_QWORD *)this + 8);
          v17 = 2;
          v18 = v10;
          v19 = 118;
          v8 = (*(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *, __int64, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 *((_QWORD *)this + 5),
                 v16,
                 v14,
                 v13,
                 *((_QWORD *)this + 10),
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v8);
          LocalFree(v10);
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v7,
        &Properties_MultiComplete_Populate_Stop,
        v9,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&Rect);
    }
  }
  else
  {
    LODWORD(v8) = -2147467259;
  }
  return (unsigned int)v8;
}
