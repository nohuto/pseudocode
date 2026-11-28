/*
 * XREFs of ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1804D8A74
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803788DC (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CopyTileAnimationUtils::SetWidthChildElements(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  unsigned int v2; // r12d
  _DWORD *Children; // rax
  _DWORD *v4; // rsi
  __int64 v5; // r15
  __int64 v6; // rbp
  _DWORD *v7; // rdi
  DirectUI::Element *v8; // rdi
  DirectUI::Value *Int; // rbx
  DirectUI::Value *v11; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Value *v12; // [rsp+28h] [rbp-40h] BYREF

  v2 = (unsigned int)a2;
  v12 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v12);
  v4 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v5 = 0LL;
    v6 = *Children & 0xFFFFFFF;
    do
    {
      if ( (*v4 & 0x10000000) != 0 )
        v7 = (_DWORD *)*((_QWORD *)v4 + 1);
      else
        v7 = v4 + 2;
      v8 = *(DirectUI::Element **)&v7[v5];
      Int = (DirectUI::Value *)DirectUI::Value::CreateInt(v2, 1LL);
      v11 = 0LL;
      CValuePtr::Release(&v11);
      v11 = Int;
      DirectUI::Element::SetValue(
        v8,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
        1,
        Int);
      CValuePtr::Release(&v11);
      v5 += 2LL;
      --v6;
    }
    while ( v6 );
  }
  CValuePtr::Release(&v12);
  return 0LL;
}
