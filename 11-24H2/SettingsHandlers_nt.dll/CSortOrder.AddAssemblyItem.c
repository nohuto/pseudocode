/*
 * XREFs of ?AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Add@?$CList@PEAVCLanguageAssemblyList@@@@QEAAJPEAVCLanguageAssemblyList@@@Z
 *     ?AddLanguage@CSortOrder@@QEAAXG@Z
 *     ?FindAssemblySortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAUInputContainer@@PEAV?$CList@PEAUSortOrderItem@@@@@Z
 *     ?GetAssemblyItems@CSortOrder@@QEAAPEAV?$CList@PEAUSortOrderItem@@@@G@Z
 *     memset_0
 */

void __fastcall CSortOrder::AddAssemblyItem(CSortOrder *this, struct InputContainer *a2)
{
  struct InputContainer *v2; // rdi
  __int64 *AssemblyItems; // rax
  CSortOrder *v5; // rcx
  __int64 v6; // rsi
  char *v7; // rbx
  _DWORD *v8; // rbx
  __int64 v9; // rax
  _DWORD *v10; // rcx
  __int128 v11; // xmm1

  v2 = a2;
  CSortOrder::AddLanguage(this, *(_WORD *)a2);
  AssemblyItems = (__int64 *)CSortOrder::GetAssemblyItems((__int64)this, *(_WORD *)v2);
  v6 = (__int64)AssemblyItems;
  if ( AssemblyItems )
  {
    if ( CSortOrder::FindAssemblySortOrder(v5, v2, AssemblyItems) )
    {
      return;
    }
  }
  else
  {
    v7 = (char *)operator new(72LL);
    v6 = (__int64)(v7 + 8);
    *(_WORD *)v7 = *(_WORD *)v2;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_DWORD *)v7 + 6) = 0;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v7 + 32));
    CList<CLanguageAssemblyList *>::Add((__int64)this + 64, (__int64)v7);
  }
  v8 = operator new(704LL);
  memset_0(v8, 0, 0x2C0uLL);
  v9 = 5LL;
  v8[175] = *(_DWORD *)(v6 + 16) + 1;
  v10 = v8;
  do
  {
    *(_OWORD *)v10 = *(_OWORD *)v2;
    *((_OWORD *)v10 + 1) = *((_OWORD *)v2 + 1);
    *((_OWORD *)v10 + 2) = *((_OWORD *)v2 + 2);
    *((_OWORD *)v10 + 3) = *((_OWORD *)v2 + 3);
    *((_OWORD *)v10 + 4) = *((_OWORD *)v2 + 4);
    *((_OWORD *)v10 + 5) = *((_OWORD *)v2 + 5);
    *((_OWORD *)v10 + 6) = *((_OWORD *)v2 + 6);
    v10 += 32;
    v11 = *((_OWORD *)v2 + 7);
    v2 = (struct InputContainer *)((char *)v2 + 128);
    *((_OWORD *)v10 - 1) = v11;
    --v9;
  }
  while ( v9 );
  *(_OWORD *)v10 = *(_OWORD *)v2;
  *((_OWORD *)v10 + 1) = *((_OWORD *)v2 + 1);
  *((_OWORD *)v10 + 2) = *((_OWORD *)v2 + 2);
  *((_QWORD *)v10 + 6) = *((_QWORD *)v2 + 6);
  v10[14] = *((_DWORD *)v2 + 14);
  CList<CLanguageAssemblyList *>::Add(v6, (__int64)v8);
}
