/*
 * XREFs of ??$?0V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N$0A@@?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@utl@@QEAA@$$QEAV?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@$$QEA_N@Z @ 0x180063DD8
 * Callers:
 *     ??$_InsertImpl@AEBQEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA?AU?$pair@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@PEAUHWND__@@@utl@@PEAUHWND__@@@1@AEBQEAUHWND__@@@Z @ 0x180063BE4 (--$_InsertImpl@AEBQEAUHWND__@@@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal.c)
 * Callees:
 *     ??$_Forward@_N@utl@@YA$$QEA_NAEA_N@Z @ 0x1800E2B50 (--$_Forward@_N@utl@@YA$$QEA_NAEA_N@Z.c)
 */

__int64 __fastcall utl::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>::pair<utl::_DlistConstIt<utl::_HashNode<HWND__ *>,HWND__ *>,bool>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  char v4; // dl
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  v4 = *(_BYTE *)utl::_Forward<bool>(a3);
  result = a1;
  *(_BYTE *)(a1 + 8) = v4;
  return result;
}
