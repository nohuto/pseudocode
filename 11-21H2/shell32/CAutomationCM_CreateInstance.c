/*
 * XREFs of CAutomationCM_CreateInstance @ 0x1803FE870
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAutomationCM@@UEAAKXZ @ 0x1803FE7F0 (-Release@CAutomationCM@@UEAAKXZ.c)
 */

__int64 __fastcall CAutomationCM_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CAutomationCM *v5; // rax
  CAutomationCM *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = (CAutomationCM *)operator new(0x480uLL);
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  *((_DWORD *)v5 + 10) = 1;
  *(_QWORD *)v5 = &CAutomationCM::`vftable'{for `IContextMenu'};
  *((_QWORD *)v5 + 1) = &CAutomationCM::`vftable'{for `IShellExtInit'};
  *((_QWORD *)v5 + 2) = &CAutomationCM::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)v5 + 3) = &CAutomationCM::`vftable'{for `IShellFolder'};
  *((_QWORD *)v5 + 4) = &CAutomationCM::`vftable'{for `IInitializeLoadTrust'};
  *((_QWORD *)v5 + 13) = 0LL;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_QWORD *)v5 + 7) = 0LL;
  v7 = QISearch(v5, &stru_18062F510, a2, a3);
  CAutomationCM::Release(v6);
  return v7;
}
