/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180550690
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A490 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A4B0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A4D0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A4F0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A510 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A530 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A550 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A570 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A590 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A5B0 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComContainedObject<CShellFolderViewOC>::QueryInterface(char *a1, _DWORD *a2, char **a3)
{
  __int64 result; // rax
  _QWORD *v7; // rdi
  _DWORD *v8; // rcx
  int v9; // ebp
  char *v10; // rbx

  result = (***((__int64 (__fastcall ****)(_QWORD))a1 + 37))(*((_QWORD *)a1 + 37));
  if ( (int)result >= 0 || a1 == *((char **)a1 + 37) )
    return result;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    *a3 = a1;
    return 0LL;
  }
  v7 = &unk_18065C110;
  while ( 1 )
  {
    v8 = (_DWORD *)*(v7 - 2);
    if ( !v8 )
      break;
    v9 = 0;
    if ( *v8 == *a2 && v8[1] == a2[1] && v8[2] == a2[2] && v8[3] == a2[3] )
      goto LABEL_18;
LABEL_22:
    v7 += 3;
    if ( !*v7 )
      return 2147500034LL;
  }
  v9 = 1;
LABEL_18:
  if ( *v7 != 1LL )
  {
    result = ((__int64 (__fastcall *)(char *, _DWORD *, char **, _QWORD))*v7)(a1, a2, a3, *(v7 - 1));
    if ( !(_DWORD)result || !v9 && (int)result < 0 )
      return result;
    goto LABEL_22;
  }
  v10 = &a1[*(v7 - 1)];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
  *a3 = v10;
  return 0LL;
}
