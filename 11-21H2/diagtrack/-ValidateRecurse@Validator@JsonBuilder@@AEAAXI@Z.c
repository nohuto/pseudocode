/*
 * XREFs of ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x1800EB0B0
 * Callers:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180032F70 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x1800EB0B0 (-ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z.c)
 * Callees:
 *     ?ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z @ 0x1800EB0B0 (-ValidateRecurse@Validator@JsonBuilder@@AEAAXI@Z.c)
 */

void __fastcall JsonBuilder::Validator::ValidateRecurse(JsonBuilder::Validator *this, unsigned int a2)
{
  unsigned int *v2; // rsi
  __int64 v4; // rbp
  int v5; // eax
  __int64 v6; // r8
  char v7; // cl
  _BYTE *v8; // r10
  __int64 v9; // rbx
  char v10; // cl
  _BYTE *v11; // r9

  v4 = *(_QWORD *)this + 4LL * a2;
  v5 = *(_DWORD *)(v4 + 4) & 0xFFFFFF;
  v6 = a2 + ((unsigned int)(2 * v5 + 15) >> 2);
  v7 = 2 * ((a2 + ((unsigned int)(2 * v5 + 15) >> 2)) & 3);
  if ( *((_DWORD *)this + 2) > (unsigned int)v6 )
  {
    v8 = (_BYTE *)(*((_QWORD *)this + 2) + ((unsigned __int64)(unsigned int)v6 >> 2));
    if ( ((*v8 >> v7) & 3) == 2 )
    {
      *v8 |= 3 << v7;
      v2 = (unsigned int *)(*(_QWORD *)this + 4 * v6);
      if ( *((_BYTE *)v2 + 7) == 0xFD )
        goto LABEL_5;
    }
  }
  while ( 1 )
  {
    std::_Xinvalid_argument("JsonBuilder - corrupt data");
    __debugbreak();
LABEL_5:
    if ( (_DWORD)v6 == *(_DWORD *)(v4 + 8) )
      break;
    while ( 1 )
    {
      v9 = *v2;
      v10 = 2 * (v9 & 3);
      if ( *((_DWORD *)this + 2) <= (unsigned int)v9 )
        break;
      v11 = (_BYTE *)(*((_QWORD *)this + 2) + ((unsigned __int64)(unsigned int)v9 >> 2));
      if ( ((*v11 >> v10) & 3) != 2 )
        break;
      *v11 |= 3 << v10;
      v2 = (unsigned int *)(*(_QWORD *)this + 4 * v9);
      if ( *((_BYTE *)v2 + 7) >= 0xFEu )
        JsonBuilder::Validator::ValidateRecurse(this, v9);
      if ( (_DWORD)v9 == *(_DWORD *)(v4 + 8) )
        return;
    }
  }
}
