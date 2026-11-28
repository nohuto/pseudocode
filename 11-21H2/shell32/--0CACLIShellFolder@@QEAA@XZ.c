/*
 * XREFs of ??0CACLIShellFolder@@QEAA@XZ @ 0x1803BED2C
 * Callers:
 *     CACLIShellFolder_CreateInstance @ 0x1803BF9B0 (CACLIShellFolder_CreateInstance.c)
 * Callees:
 *     <none>
 */

CACLIShellFolder *__fastcall CACLIShellFolder::CACLIShellFolder(CACLIShellFolder *this)
{
  CACLIShellFolder *result; // rax

  *((_DWORD *)this + 14) = 1;
  *(_QWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_QWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_QWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
  *((_QWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  result = this;
  *((_DWORD *)this + 159) = 3;
  return result;
}
