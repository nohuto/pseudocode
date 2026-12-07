/*
 * XREFs of ?FlushCommands@CChannel@@AEAAJPEAX@Z
 * Callers:
 *     ?InternalCommit@CChannel@@AEAAJPEAX@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::FlushCommands(CChannel *this, void *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  _DWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+44h] [rbp-24h]
  __int64 v15; // [rsp+48h] [rbp-20h]
  __int64 v16; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = *((_QWORD *)this + 22);
  if ( !v5 && !a2 )
  {
    goto LABEL_4;
  }
  v6 = *((_DWORD *)this + 18);
  v12 = 0LL;
  v14 = 0;
  v16 = 0LL;
  v13 = v6;
  v7 = *((_QWORD *)this + 7);
  v15 = v5;
  v11[1] = 40;
  v11[0] = 8;
  LOBYTE(a4) = *((_BYTE *)this + 233);
  v8 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, void *, __int64))(**(_QWORD **)(v7 + 8) + 8LL))(
         *(_QWORD *)(v7 + 8),
         v11,
         a2,
         a4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *((_QWORD *)this + 22) = 0LL;
LABEL_4:
    *((_BYTE *)this + 233) = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    261LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\internalmilcmdconnection.cpp",
    (const char *)(unsigned int)v8);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    305LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)v9);
  return v9;
}
