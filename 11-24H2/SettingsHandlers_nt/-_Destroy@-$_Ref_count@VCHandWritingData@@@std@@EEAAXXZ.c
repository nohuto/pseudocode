/*
 * XREFs of ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x18013E260
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x18013A5A8 (--_GCHandWritingData@@QEAAPEAXI@Z.c)
 */

CHandWritingData *__fastcall std::_Ref_count<CHandWritingData>::_Destroy(__int64 a1)
{
  CHandWritingData *v1; // rcx
  CHandWritingData *result; // rax

  v1 = *(CHandWritingData **)(a1 + 16);
  if ( v1 )
    return CHandWritingData::`scalar deleting destructor'(v1);
  return result;
}
