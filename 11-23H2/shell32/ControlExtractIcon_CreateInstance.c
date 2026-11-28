/*
 * XREFs of ControlExtractIcon_CreateInstance @ 0x1805B6114
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804AF6A0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ControlExtractIcon_CreateInstance(char *a1, int a2, char a3, __int64 a4, __int64 a5)
{
  char *v9; // rax
  char *v10; // rbx
  int v11; // edi

  v9 = (char *)operator new(0x480uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *((_QWORD *)v9 + 141) = 0LL;
    *(_QWORD *)v9 = &CCtrlExtIconBase::`vftable'{for `IExtractIconA'};
    *((_WORD *)v9 + 10) = 0;
    *((_QWORD *)v9 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    *((_DWORD *)v9 + 285) = -1;
    v9[1144] = a3;
    *((_DWORD *)v9 + 284) = a2;
    v11 = StringCchCopyW(v9 + 20, 554LL, a1);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(LPVOID, __int64, __int64))v10)(v10, a4, a5);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
