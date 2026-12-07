/*
 * XREFs of ?Add@?$CList@PEAVCLanguageAssemblyList@@@@QEAAJPEAVCLanguageAssemblyList@@@Z
 * Callers:
 *     ?AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 *     ?AddLanguage@CSortOrder@@QEAAXG@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

__int64 __fastcall CList<CLanguageAssemblyList *>::Add(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v4 = operator new(24LL);
  *v4 = 0LL;
  v4[1] = 0LL;
  v4[2] = a2;
  if ( *(_QWORD *)a1 || *(_QWORD *)(a1 + 8) )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v4;
    *v4 = *(_QWORD *)a1;
    v4[1] = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)a1 = v4;
  ++*(_DWORD *)(a1 + 16);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return 0LL;
}
