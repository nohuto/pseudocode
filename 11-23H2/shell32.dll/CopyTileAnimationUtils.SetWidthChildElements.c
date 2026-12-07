/*
 * XREFs of ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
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
  __int64 v8; // rdi
  __int64 Int; // rbx
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF

  v2 = (unsigned int)a2;
  v12 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v12);
  v4 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v5 = 0LL;
    v6 = *Children & 0xFFFFFFF;
    do
    {
      if ( (*v4 & 0x10000000) != 0 )
      {
        v7 = (_DWORD *)*((_QWORD *)v4 + 1);
      }
      else
      {
        v7 = v4 + 2;
      }
      v8 = *(_QWORD *)&v7[v5];
      Int = DirectUI::Value::CreateInt(v2, 1LL);
      v11 = 0LL;
      CValuePtr::Release((CValuePtr *)&v11);
      v11 = Int;
      DirectUI::Element::SetValue(v8, (__int64)DirectUI::Element::WidthProp, 1LL, Int);
      CValuePtr::Release((CValuePtr *)&v11);
      v5 += 2LL;
      --v6;
    }
    while ( v6 );
  }
  CValuePtr::Release((CValuePtr *)&v12);
  return 0LL;
}
