/*
 * XREFs of IoGetFileObjectFilterContext
 * Callers:
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlPTeardownPerFileObjectContexts
 *     FsRtlRemovePerFileObjectContext
 * Callees:
 *     IopAllocateFileObjectExtension
 */

__int64 __fastcall IoGetFileObjectFilterContext(PFILE_OBJECT a1, _QWORD *a2, char a3)
{
  __int64 v3; // rbx
  _QWORD *FileObjectExtension; // rax
  __int64 result; // rax

  v3 = 0LL;
  if ( !a1->FileObjectExtension )
  {
    if ( !a3 )
    {
      result = 0LL;
      goto LABEL_6;
    }
    result = IopAllocateFileObjectExtension(a1, 0LL);
    if ( (int)result < 0 )
    {
      goto LABEL_6;
    }
  }
  FileObjectExtension = a1->FileObjectExtension;
  if ( FileObjectExtension && FileObjectExtension != IopRevocationExtension )
  {
    v3 = FileObjectExtension[4];
  }
  result = 0LL;
LABEL_6:
  *a2 = v3;
  return result;
}
