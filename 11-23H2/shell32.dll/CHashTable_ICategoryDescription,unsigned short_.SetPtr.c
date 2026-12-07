/*
 * XREFs of ?SetPtr@?$CHashTable@UICategoryDescription@@G@@QEAAJPEBGPEAUICategoryDescription@@PEAPEAU2@@Z
 * Callers:
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CHashTable<ICategoryDescription,unsigned short>::SetPtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  unsigned __int8 *v5; // [rsp+30h] [rbp-28h]
  unsigned __int8 Src[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)Src = a3;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_AddUpdateItem(a1, 0, a2, 2 * (int)v3 + 2, Src, 8u, v5, 8u);
}
