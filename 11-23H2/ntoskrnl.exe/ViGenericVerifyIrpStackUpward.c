/*
 * XREFs of ViGenericVerifyIrpStackUpward
 * Callers:
 *     <none>
 * Callees:
 *     VfMajorIsValidIrpStatus
 *     ViErrorReport1
 *     ViErrorReport6
 */

__int64 __fastcall ViGenericVerifyIrpStackUpward(_DWORD *a1, _BYTE *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  const void *v7; // rsi
  unsigned int v8; // ebp
  int v9; // eax
  int v10; // ecx
  __int64 result; // rax

  v4 = *(_QWORD **)a1;
  v7 = *(const void **)(a4 + 40);
  v8 = *(_DWORD *)(*(_QWORD *)a1 + 48LL);
  if ( (a1[14] & 0x20) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 4);
    if ( (v9 & 0x1000000) == 0 )
    {
      if ( v8 != *(_DWORD *)(a3 + 96) )
      {
        v10 = 571;
        *(_DWORD *)(a3 + 4) = v9 | 0x1000000;
        if ( a2[1] != 0xFF )
        {
          v10 = 531;
        }
        ViErrorReport1(v10, v7, v4);
      }
      if ( v4[7] != *(_QWORD *)(a3 + 104) )
      {
        *(_DWORD *)(a3 + 4) |= 0x1000000u;
        ViErrorReport1(532, v7, v4);
      }
    }
  }
  result = VfMajorIsValidIrpStatus(a2, v8);
  if ( !(_DWORD)result )
  {
    return ViErrorReport6(768, v7, v4, v8);
  }
  return result;
}
