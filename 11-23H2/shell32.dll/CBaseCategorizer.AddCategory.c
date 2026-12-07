/*
 * XREFs of ?AddCategory@CBaseCategorizer@@IEAAJK@Z
 * Callers:
 *     ?SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolder2@@W4SETCAT_FLAGS@@@Z
 * Callees:
 *     ??$SafeRelease@UICategoryDescriptionArray@@@@YAXPEAPEAUICategoryDescriptionArray@@@Z
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBaseCategorizer::AddCategory(CBaseCategorizer *this, int a2)
{
  bool v2; // zf
  CByteHashTable *v3; // rdi
  int Value; // ebx
  int *Src; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v8; // [rsp+30h] [rbp-38h]
  unsigned __int8 v9[8]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 10) == 0LL;
  v3 = (CBaseCategorizer *)((char *)this + 64);
  *(_DWORD *)v9 = a2;
  Value = -2147024882;
  if ( !v2 || (int)CByteHashTable::Create(v3, 0x43u, 4, 4u, 4u, 0LL) >= 0 )
  {
    Value = CByteHashTable::_GetValue(v3, v9, 4u, 0LL, Src, 0LL, 0);
    if ( Value < 0 )
    {
      Value = CByteHashTable::_AddUpdateItem(v3, 1, v9, 4u, v9, 4u, v8, 0);
      if ( Value >= 0 )
      {
        SafeRelease<ICategoryDescriptionArray>((__int64 *)this + 13);
      }
    }
  }
  return (unsigned int)Value;
}
