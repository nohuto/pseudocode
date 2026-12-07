/*
 * XREFs of FlpValidateAndUpdateStatusIndication
 * Callers:
 *     FlStatus
 * Callees:
 *     memmove
 */

bool __fastcall FlpValidateAndUpdateStatusIndication(__int64 a1, _QWORD *a2)
{
  bool v5; // cf
  SIZE_T v6; // rdi
  _DWORD *v7; // rax
  PVOID v8; // rax
  void *v9; // rcx
  unsigned int v10; // eax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-10h] BYREF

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
        {
          return 0;
        }
        break;
      case 0x40020006:
      case 0x40020007:
        if ( *(_DWORD *)(a1 + 56) < 0x70u )
        {
          return 0;
        }
        v6 = 216LL;
        break;
      case 0x40030051:
        if ( *(_DWORD *)(a1 + 56) >= 4u )
        {
          ExtendedParameters.Reserved2 = 0LL;
          ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
          v7 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 4uLL, 'gnlF', &ExtendedParameters, 1u);
          *a2 = v7;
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
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v8 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v6, 'gnlF', &ExtendedParameters, 1u);
    *a2 = v8;
    v9 = v8;
    if ( v8 )
    {
      v10 = *(_DWORD *)(a1 + 56);
      if ( v10 <= (unsigned int)v6 )
      {
        v6 = v10;
      }
      memmove(v9, *(const void **)(a1 + 48), v6);
      return 1;
    }
    return 0;
  }
  return *(_DWORD *)(a1 + 56) >= 0x28u;
}
