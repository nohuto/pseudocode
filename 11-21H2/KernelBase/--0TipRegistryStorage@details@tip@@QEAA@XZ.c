/*
 * XREFs of ??0TipRegistryStorage@details@tip@@QEAA@XZ @ 0x180034F9C
 * Callers:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x1800344CC (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800350DC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPersistedRegistryLocationW @ 0x1800351A0 (GetPersistedRegistryLocationW.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180140CF0 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

tip::details::TipRegistryStorage *__fastcall tip::details::TipRegistryStorage::TipRegistryStorage(
        tip::details::TipRegistryStorage *this)
{
  unsigned __int16 *v1; // rdi
  unsigned int PersistedRegistryLocationW; // eax
  void *v4; // rdx
  unsigned int v5; // r8d
  unsigned __int16 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r10
  const char *v9; // r9
  char *v10; // r9
  __int64 v11; // r8
  __int64 v12; // rax
  signed __int64 v13; // rcx
  __int16 v14; // dx
  char *v15; // rax
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (unsigned __int16 *)((char *)this + 56);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 28) = 0LL;
  *((_QWORD *)this + 6) = this;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(
                                 L"TipRootKey",
                                 L"SYSTEM\\Software\\Microsoft\\TIP",
                                 (char *)this + 56,
                                 520LL);
  if ( PersistedRegistryLocationW )
    wil::details::in1diag3::_FailFast_Win32(retaddr, v4, v5, (const char *)PersistedRegistryLocationW, 0);
  v6 = v1;
  v7 = 260LL;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v7;
  }
  while ( v7 );
  v8 = (260 - v7) & -(__int64)(v7 != 0);
  v9 = v7 == 0 ? (const char *)0x80070057LL : 0LL;
  if ( !v7 )
    goto LABEL_18;
  v10 = (char *)&v1[v8];
  v11 = 260 - v8;
  if ( v8 != 260 )
  {
    v12 = 2147483646LL;
    v13 = (char *)L"\\" - v10;
    do
    {
      if ( !v12 )
        break;
      v14 = *(_WORD *)&v10[v13];
      if ( !v14 )
        break;
      *(_WORD *)v10 = v14;
      --v12;
      v10 += 2;
      --v11;
    }
    while ( v11 );
  }
  v15 = v10 - 2;
  if ( v11 )
    v15 = v10;
  *(_WORD *)v15 = 0;
  v9 = v11 == 0 ? (const char *)0x8007007ALL : 0LL;
  if ( !v11 )
LABEL_18:
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x33,
      (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable.h",
      v9,
      0);
  v16 = StringCchCatW(v1, 0x104uLL, L"TestResults");
  if ( v16 < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"mincore\\testinproduction\\include\\tip_storage_durable.h",
      (const char *)(unsigned int)v16,
      0);
  return this;
}
