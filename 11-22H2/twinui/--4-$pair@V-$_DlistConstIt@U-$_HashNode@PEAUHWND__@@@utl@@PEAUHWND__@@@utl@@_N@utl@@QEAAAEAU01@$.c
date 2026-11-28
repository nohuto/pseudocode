/*
 * XREFs of ??4?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@utl@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800639F8
 * Callers:
 *     ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@AEBQEAUHWND__@@@Z @ 0x1800638C4 (--$_InsertImpl@AEBQEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal.c)
 * Callees:
 *     ??$_Forward@_N@utl@@YA$$QEA_NAEA_N@Z @ 0x180101DB2 (--$_Forward@_N@utl@@YA$$QEA_NAEA_N@Z.c)
 */

__int64 __fastcall utl::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>::operator=(
        __int64 a1,
        _QWORD *a2)
{
  char v3; // dl
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  v3 = *(_BYTE *)utl::_Forward<bool>(a2 + 1);
  result = a1;
  *(_BYTE *)(a1 + 8) = v3;
  return result;
}
