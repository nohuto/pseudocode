/*
 * XREFs of ?PffDuplicateFileHandle@@YAJPEAVPFF@@PEAU_EPROCESS@@1PEAPEAX@Z
 * Callers:
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 * Callees:
 *     ?hGetHandleFromFilePath@@YAPEAXPEBGH@Z
 */

__int64 __fastcall PffDuplicateFileHandle(struct PFF *a1, struct _EPROCESS *a2, struct _EPROCESS *a3, void **a4)
{
  __int64 v4; // rax
  char v5; // si
  HANDLE HandleFromFilePath; // rbx
  unsigned int v9; // edi

  v4 = *((_QWORD *)a1 + 25);
  v5 = 0;
  HandleFromFilePath = *(HANDLE *)(*(_QWORD *)v4 + 48LL);
  if ( !HandleFromFilePath )
  {
    HandleFromFilePath = hGetHandleFromFilePath(*(PCWSTR *)(*(_QWORD *)v4 + 80LL), 0);
    if ( !HandleFromFilePath )
    {
      return 3221225506LL;
    }
    v5 = 1;
  }
  v9 = ObDuplicateObject((__int64)a3, (__int64)HandleFromFilePath, (__int64)a2);
  if ( v5 )
  {
    ZwClose(HandleFromFilePath);
  }
  return v9;
}
