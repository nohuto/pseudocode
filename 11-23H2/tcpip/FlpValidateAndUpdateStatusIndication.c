/*
 * XREFs of FlpValidateAndUpdateStatusIndication @ 0x1C009D3D4
 * Callers:
 *     FlStatus @ 0x1C009D110 (FlStatus.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

bool __fastcall FlpValidateAndUpdateStatusIndication(__int64 a1, __int64 *a2)
{
  bool v5; // cf
  size_t v6; // rdi
  _DWORD *v7; // rax
  __int64 v8; // rax
  void *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  int v13; // [rsp+3Ch] [rbp-4h]

  if ( *(_DWORD *)(a1 + 20) != 1073807383 )
  {
    switch ( *(_DWORD *)(a1 + 20) )
    {
      case 0x40010023:
        v5 = *(_DWORD *)(a1 + 56) < 0xCu;
        return !v5;
      case 0x40010026:
LABEL_15:
        v5 = *(_DWORD *)(a1 + 56) < 0x14u;
        return !v5;
      case 0x40020003:
        v6 = 20LL;
        if ( *(_DWORD *)(a1 + 56) < 0x14u )
          return 0;
        break;
      case 0x40020006:
      case 0x40020007:
        if ( *(_DWORD *)(a1 + 56) < 0x70u )
          return 0;
        v6 = 216LL;
        break;
      case 0x40030051:
        if ( *(_DWORD *)(a1 + 56) >= 4u )
        {
          v13 = 0;
          v12 = 0;
          v11 = 1LL;
          v7 = (_DWORD *)ExAllocatePool3(64LL, 4LL, 1735289926LL, &v11, 1);
          *a2 = (__int64)v7;
          if ( v7 )
          {
            *v7 = **(_DWORD **)(a1 + 48);
            return 1;
          }
        }
        return 0;
      case 0x40030053:
        if ( *(_DWORD *)(a1 + 56) )
        {
          v6 = 60LL;
          break;
        }
        return 0;
      case 0x40030055:
        goto LABEL_15;
      default:
        return 1;
    }
    v13 = 0;
    v12 = 0;
    v11 = 1LL;
    v8 = ExAllocatePool3(64LL, v6, 1735289926LL, &v11, 1);
    *a2 = v8;
    v9 = (void *)v8;
    if ( v8 )
    {
      v10 = *(_DWORD *)(a1 + 56);
      if ( v10 <= (unsigned int)v6 )
        v6 = v10;
      memmove(v9, *(const void **)(a1 + 48), v6);
      return 1;
    }
    return 0;
  }
  return *(_DWORD *)(a1 + 56) >= 0x28u;
}
