/*
 * XREFs of ?CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800DBC4C
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18013B714 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdKey::CalculateHash(Microsoft::Diagnostics::AppIdKey *this)
{
  Microsoft::Diagnostics::AppIdKey *v1; // r10
  __int64 v2; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r9
  unsigned __int64 v6; // r11
  __int64 i; // r8
  __int64 v8; // rax
  _QWORD *v9; // r8
  __int64 v10; // r10
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // rax

  v1 = this;
  v2 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v1 = *(Microsoft::Diagnostics::AppIdKey **)this;
  v3 = 0LL;
  v4 = 2 * v2;
  v5 = 0xCBF29CE484222325uLL;
  v6 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v6 < v4; i = 0x100000001B3LL * (v8 ^ i) )
    v8 = *((unsigned __int8 *)v1 + v6++);
  if ( *((_QWORD *)this + 6) )
  {
    v9 = (_QWORD *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v9 = (_QWORD *)*v9;
    v10 = 0xCBF29CE484222325uLL;
    v11 = 0LL;
    v12 = 2LL * *((_QWORD *)this + 6);
    if ( v12 )
    {
      do
      {
        v13 = *((unsigned __int8 *)v9 + v11++);
        v10 = 0x100000001B3LL * (v13 ^ v10);
      }
      while ( v11 < v12 );
    }
    v14 = *((_QWORD *)this + 10);
    v15 = (_QWORD *)((char *)this + 64);
    if ( v15[3] >= 8uLL )
      v15 = (_QWORD *)*v15;
    v16 = 2 * v14;
    if ( v16 )
    {
      do
      {
        v17 = *((unsigned __int8 *)v15 + v3++);
        v5 = 0x100000001B3LL * (v17 ^ v5);
      }
      while ( v3 < v16 );
    }
    return v5 + v10;
  }
  return i;
}
