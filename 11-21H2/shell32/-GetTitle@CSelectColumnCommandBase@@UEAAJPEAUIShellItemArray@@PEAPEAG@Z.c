/*
 * XREFs of ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180041DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSelectColumnCommandBase::GetTitle(
        CSelectColumnCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  _QWORD *v4; // rdi
  int v5; // ebx
  void *v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int16 *v11; // rdx
  __int64 i; // r10
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  __int64 v18; // rax
  int v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v23[264]; // [rsp+50h] [rbp-B0h] BYREF

  v22 = 0LL;
  v4 = (_QWORD *)((char *)this + 64);
  if ( !*((_DWORD *)this + 20) )
  {
    v18 = *v4 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *v4 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v18 = *((_QWORD *)this + 9) - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v18 )
    {
      v5 = TResourceStringAllocCopyEx<unsigned short *>(
             (HMODULE)&_ImageBase,
             0x10A0u,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v19,
             (char *)a3);
      goto LABEL_28;
    }
  }
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IFolderView,
         &GUID_00000000_0000_0000_c000_000000000046,
         &ppvOut);
  v6 = ppvOut;
  if ( v5 >= 0 )
  {
    v5 = -2147467262;
    v22 = 0LL;
    if ( ppvOut )
    {
      v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
             ppvOut,
             &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &v20);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL))(
               v20,
               &SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               &v22);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v6 = ppvOut;
    }
  }
  if ( v6 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _WORD *, __int64))(*(_QWORD *)v22 + 136LL))(v22, v4, v23, 260LL);
    if ( v5 >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v23[v7] );
      *a3 = 0LL;
      v8 = v7 + 1;
      if ( v7 + 1 < v7 || !is_mul_ok(v8, 2uLL) )
      {
        v5 = -2147024362;
        goto LABEL_28;
      }
      v9 = (unsigned __int16 *)CoTaskMemAlloc(2 * v8);
      *a3 = v9;
      if ( !v9 )
      {
        v5 = -2147024882;
        goto LABEL_28;
      }
      v5 = 0;
      if ( v8 <= 0x7FFFFFFF )
      {
        if ( v7 < 0x7FFFFFFF )
        {
          v10 = v7 + 1;
          v11 = v9;
          for ( i = 0LL; v10 != 1; ++i )
          {
            v13 = *(unsigned __int16 *)((char *)v11 + (char *)v23 - (char *)v9);
            if ( !v13 )
              break;
            *v11++ = v13;
            --v10;
          }
          v14 = v11 - 1;
          if ( v10 )
            v14 = v11;
          *v14 = 0;
          v15 = i - 1;
          if ( v10 )
            v15 = i;
          v16 = v8 - v15;
          if ( v10 && v16 > 1 && 2 * v16 > 2 )
            memset_0(&v9[v15 + 1], 0, 2 * v16 - 2);
          goto LABEL_28;
        }
        if ( v7 == -1LL )
          goto LABEL_28;
      }
      *v9 = 0;
    }
  }
LABEL_28:
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return (unsigned int)v5;
}
