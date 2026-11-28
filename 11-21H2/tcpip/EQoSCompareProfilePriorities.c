/*
 * XREFs of EQoSCompareProfilePriorities @ 0x1C016CD48
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x1C0165524 (EQoSCompareNetPolicyPriority.c)
 *     EQoSCompareUrlPolicyPriority @ 0x1C0165654 (EQoSCompareUrlPolicyPriority.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSCompareProfilePriorities(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // rax
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned __int64 v9; // r9
  unsigned __int16 v10; // r8
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // r11
  unsigned __int64 v14; // rdx
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // r8

  v2 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a2 + 56);
  if ( v2 == -1LL )
  {
    if ( v4 != -1LL )
      return 2LL;
  }
  else if ( v4 == -1LL )
  {
    return 0LL;
  }
  if ( v2 >= v4 )
  {
    if ( v2 > v4 )
      return 2LL;
    v7 = *(_DWORD *)(a2 + 48);
    v8 = *(_DWORD *)(a1 + 48);
    if ( v8 == -1 )
    {
      if ( v7 != -1 )
        return 2LL;
    }
    else if ( v7 == -1 )
    {
      return 0LL;
    }
    if ( v8 >= v7 )
    {
      if ( v8 > v7 )
        return 2LL;
      v9 = *(_QWORD *)(a1 + 64);
      HIBYTE(v10) = 0;
      v11 = *(_QWORD *)(a1 + 80);
      v12 = (v9 != -1LL) + 1;
      if ( *(_QWORD *)(a1 + 72) == -1LL )
        v12 = v9 != -1LL;
      v13 = v12 + 1;
      if ( v11 == -1 )
        v13 = v12;
      v14 = *(_QWORD *)(a2 + 64);
      LOBYTE(v10) = v14 != -1LL;
      v15 = v10 + 1;
      if ( *(_QWORD *)(a2 + 72) == -1LL )
        v15 = v10;
      v16 = v15 + 1;
      if ( *(_QWORD *)(a2 + 80) == -1LL )
        v16 = v15;
      if ( v13 <= v16 )
      {
        if ( v13 < v16 )
          return 2LL;
        if ( v9 == -1LL )
        {
          if ( v14 != -1LL )
            return 2LL;
          return 1LL;
        }
        if ( v14 != -1LL && v9 >= v14 )
        {
          if ( v9 > v14 )
            return 2LL;
          return 1LL;
        }
      }
    }
  }
  return 0LL;
}
