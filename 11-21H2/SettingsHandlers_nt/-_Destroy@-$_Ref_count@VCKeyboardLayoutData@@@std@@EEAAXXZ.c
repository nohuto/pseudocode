/*
 * XREFs of ?_Destroy@?$_Ref_count@VCKeyboardLayoutData@@@std@@EEAAXXZ @ 0x1800EA400
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeyboardLayoutData@@QEAA@XZ @ 0x1800F6450 (--1CKeyboardLayoutData@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count<CKeyboardLayoutData>::_Destroy(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    CKeyboardLayoutData::~CKeyboardLayoutData(*(CKeyboardLayoutData **)(a1 + 16));
    operator delete(v1);
  }
}
