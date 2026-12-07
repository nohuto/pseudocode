/*
 * XREFs of sub_1402D01B4
 * Callers:
 *     sub_1402D00C0
 * Callees:
 *     Feature_75129146__private_IsEnabledDeviceUsage
 *     sub_14066F434
 */

__int64 __fastcall sub_1402D01B4(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // edi
  __int64 result; // rax
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // rcx
  _DWORD *v11; // rdx

  for ( i = 0; ; sub_14066F434(a1, v11, i >> 28, a3, (_DWORD *)((char *)v11 + a2)) )
  {
    result = *(unsigned int *)(a1 + 24);
    v8 = 0;
    if ( (unsigned int)result < *(_DWORD *)a1 )
    {
      v9 = (unsigned int)result;
      result = *(_QWORD *)(a1 + 4);
      if ( (*(_DWORD *)(result + 4 * v9) & 0xFFFFFFFu) < *(_DWORD *)(a1 + 16) )
      {
        break;
      }
    }
LABEL_7:
    if ( !v8 )
    {
      return result;
    }
    v11 = (_DWORD *)(*(_QWORD *)(a1 + 28) + (i & 0xFFFFFFF));
  }
  if ( !(unsigned int)Feature_75129146__private_IsEnabledDeviceUsage()
    || (result = *(_QWORD *)(a1 + 4),
        *(_DWORD *)(a1 + 20) <= (*(_DWORD *)(result + 4LL * *(unsigned int *)(a1 + 24)) & 0xFFFFFFFu)) )
  {
    v10 = *(unsigned int *)(a1 + 24);
    v8 = 1;
    i = *(_DWORD *)(*(_QWORD *)(a1 + 4) + 4 * v10);
    result = (unsigned int)(v10 + 1);
    *(_DWORD *)(a1 + 24) = result;
    goto LABEL_7;
  }
  return result;
}
