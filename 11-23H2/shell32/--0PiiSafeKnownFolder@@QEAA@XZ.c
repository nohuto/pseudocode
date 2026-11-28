/*
 * XREFs of ??0PiiSafeKnownFolder@@QEAA@XZ @ 0x1800E509C
 * Callers:
 *     ??0PiiSafeKnownFolderList@@QEAA@XZ @ 0x1800B39A4 (--0PiiSafeKnownFolderList@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

PiiSafeKnownFolder *__fastcall PiiSafeKnownFolder::PiiSafeKnownFolder(PiiSafeKnownFolder *this)
{
  PiiSafeKnownFolder *result; // rax

  *(_QWORD *)this = 0LL;
  result = this;
  *((_BYTE *)this + 8) = 0;
  return result;
}
