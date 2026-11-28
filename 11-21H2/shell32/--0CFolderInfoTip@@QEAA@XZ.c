/*
 * XREFs of ??0CFolderInfoTip@@QEAA@XZ @ 0x180427D70
 * Callers:
 *     CFolderInfoTip_CreateInstance @ 0x180428F00 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

CFolderInfoTip *__fastcall CFolderInfoTip::CFolderInfoTip(CFolderInfoTip *this)
{
  CFolderInfoTip *result; // rax

  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *(_QWORD *)this = &CFolderInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CFolderInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CFolderInfoTip::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 3) = &CFolderInfoTip::`vftable'{for `INamespaceWalkCB'};
  *((_QWORD *)this + 4) = &CFolderInfoTip::`vftable'{for `IInitializeFolderInfoTip'};
  *((_DWORD *)this + 10) = 1;
  *((_BYTE *)this + 88) = 0;
  memset_0((char *)this + 90, 0, 0x78uLL);
  *((_DWORD *)this + 53) = 0;
  memset_0((char *)this + 216, 0, 0x78uLL);
  *((_DWORD *)this + 84) = 0;
  result = this;
  *((_QWORD *)this + 43) = 0LL;
  return result;
}
