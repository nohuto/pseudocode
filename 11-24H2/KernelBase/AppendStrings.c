/*
 * XREFs of AppendStrings @ 0x180111BD0
 * Callers:
 *     _lambda_12e620a55a68253b8b8209e3bbd175df_::operator() @ 0x18014D0D8 (_lambda_12e620a55a68253b8b8209e3bbd175df_--operator().c)
 *     _lambda_590c8220c665c333fe882ceedfc6ee6b_::operator() @ 0x18014D288 (_lambda_590c8220c665c333fe882ceedfc6ee6b_--operator().c)
 *     _lambda_96bd7e45ae3d7f6e524465b5479287b2_::operator() @ 0x18014D41C (_lambda_96bd7e45ae3d7f6e524465b5479287b2_--operator().c)
 * Callees:
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450B4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800AEB18 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AppendStrings(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 *a4)
{
  int appended; // ebx
  __int64 v7; // rdx
  int v9; // eax
  void **v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v11 = *a4;
  v10 = &Common::StringBufferBuilder::`vftable';
  v12 = v11;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v10, a1);
  if ( appended < 0 )
  {
    v7 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)appended);
    return (unsigned int)appended;
  }
  if ( *(_DWORD *)v11 == 0x3FFFFFFF )
  {
    appended = -2147023613;
LABEL_8:
    v7 = 90LL;
    goto LABEL_3;
  }
  v9 = ((__int64 (__fastcall *)(void ***, _QWORD))*v10)(&v10, (unsigned int)(*(_DWORD *)v11 + 1));
  appended = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_8;
  }
  *(_WORD *)(*(_QWORD *)(v11 + 8) + 2LL * (unsigned int)(*(_DWORD *)v11 - 1)) = 92;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v10, a2);
  if ( appended < 0 )
  {
    v7 = 91LL;
    goto LABEL_3;
  }
  if ( a3 )
  {
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v10, 92);
    if ( appended < 0 )
    {
      v7 = 94LL;
      goto LABEL_3;
    }
    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v10, a3);
    if ( appended < 0 )
    {
      v7 = 95LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
