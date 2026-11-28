/*
 * XREFs of FlpValidateAndUpdateStatusIndication @ 0x1C00A5A48
 * Callers:
 *     FlStatus @ 0x1C00A5780 (FlStatus.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

bool __fastcall FlpValidateAndUpdateStatusIndication(__int64 a1, __int64 *a2)
{
  int v2; // eax
  bool v6; // cf
  size_t v7; // rdi
  _DWORD *v8; // rax
  __int64 v9; // rax
  void *v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+38h] [rbp-8h]
  int v14; // [rsp+3Ch] [rbp-4h]

  v2 = *(_DWORD *)(a1 + 20);
  if ( v2 == 1073807395 )
  {
    v6 = *(_DWORD *)(a1 + 56) < 0xCu;
    return !v6;
  }
  if ( v2 == 1073807383 )
  {
    v6 = *(_DWORD *)(a1 + 56) < 0x28u;
    return !v6;
  }
  if ( v2 != 1073807398 )
  {
    if ( v2 == 1073872899 )
    {
      v7 = 20LL;
      if ( *(_DWORD *)(a1 + 56) < 0x14u )
        return 0;
    }
    else
    {
      if ( v2 <= 1073872901 )
        return 1;
      if ( v2 <= 1073872903 )
      {
        if ( *(_DWORD *)(a1 + 56) < 0x70u )
          return 0;
        v7 = 216LL;
      }
      else
      {
        if ( v2 == 1073938513 )
        {
          if ( *(_DWORD *)(a1 + 56) >= 4u )
          {
            v14 = 0;
            v13 = 0;
            v12 = 1LL;
            v8 = (_DWORD *)ExAllocatePool3(64LL, 4LL, 1735289926LL, &v12, 1);
            *a2 = (__int64)v8;
            if ( v8 )
            {
              *v8 = **(_DWORD **)(a1 + 48);
              return 1;
            }
          }
          return 0;
        }
        if ( v2 != 1073938515 )
        {
          if ( v2 != 1073938517 )
            return 1;
          goto LABEL_15;
        }
        if ( !*(_DWORD *)(a1 + 56) )
          return 0;
        v7 = 60LL;
      }
    }
    v14 = 0;
    v13 = 0;
    v12 = 1LL;
    v9 = ExAllocatePool3(64LL, v7, 1735289926LL, &v12, 1);
    *a2 = v9;
    v10 = (void *)v9;
    if ( v9 )
    {
      v11 = *(_DWORD *)(a1 + 56);
      if ( v11 <= (unsigned int)v7 )
        v7 = v11;
      memmove(v10, *(const void **)(a1 + 48), v7);
      return 1;
    }
    return 0;
  }
LABEL_15:
  v6 = *(_DWORD *)(a1 + 56) < 0x14u;
  return !v6;
}
