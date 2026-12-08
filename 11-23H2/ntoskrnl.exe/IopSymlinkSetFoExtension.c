/*
 * XREFs of IopSymlinkSetFoExtension
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopAllocateFileObjectExtension
 *     IopGetFileObjectExtension
 *     IopSetTypeSpecificFoExtension
 */

__int64 __fastcall IopSymlinkSetFoExtension(PFILE_OBJECT a1, signed __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( a1->FileObjectExtension )
  {
    IopGetFileObjectExtension(a1, 5, &v4);
  }
  else
  {
    result = IopAllocateFileObjectExtension(a1, &v4);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return IopSetTypeSpecificFoExtension(v4, 5u, a2);
}
