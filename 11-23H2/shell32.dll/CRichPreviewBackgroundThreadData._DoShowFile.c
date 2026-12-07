/*
 * XREFs of ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoShowFile(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  int v3; // ebx
  const unsigned __int16 *v4; // rdx
  HWND v5; // rcx
  void (__fastcall *v6)(__int64, _QWORD); // rbx
  DWORD SysColor; // eax
  void (__fastcall *v8)(__int64, _QWORD); // rbx
  DWORD v9; // eax
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-D8h] BYREF
  int pvParam; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[404]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v14[104]; // [rsp+1D8h] [rbp+D8h] BYREF

  v3 = -2147467259;
  if ( *((_QWORD *)this + 14) )
  {
    if ( *((_DWORD *)this + 17) )
    {
      v3 = CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, a2);
      if ( v3 >= 0 )
      {
        v5 = (HWND)*((_QWORD *)this + 6);
        if ( v5 )
        {
          Rect = 0LL;
          GetClientRect(v5, &Rect);
          v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagRECT *))(**((_QWORD **)this + 14) + 24LL))(
                 *((_QWORD *)this + 14),
                 *((_QWORD *)this + 6),
                 &Rect);
          if ( v3 >= 0 )
          {
            if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
                   *((_QWORD *)this + 14),
                   &GUID_196bf9a5_b346_4ef0_aa1e_5dcdb76768b1,
                   &v10) >= 0 )
            {
              v6 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL);
              SysColor = GetSysColor(5);
              v6(v10, SysColor);
              v8 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL);
              v9 = GetSysColor(8);
              v8(v10, v9);
              memset_0(v13, 0, 0x1F4uLL);
              pvParam = 504;
              if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
              {
                (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v14);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 40LL))(*((_QWORD *)this + 14));
          }
        }
        else
        {
          v3 = -2147467259;
        }
        CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v4);
      }
    }
  }
  PostMessageW(*((HWND *)this + 3), 0x415u, *((unsigned int *)this + 26), v3);
}
