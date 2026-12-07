/*
 * XREFs of WfpQueueHashV4Header
 * Callers:
 *     GetQueueIndexFromNblFwd
 * Callees:
 *     ArePortsPresent
 *     WfpUpdateHash
 */

__int64 __fastcall WfpQueueHashV4Header(_BYTE *a1, unsigned __int8 *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // r10
  _QWORD *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r10
  __int16 v9; // r8
  _QWORD *v10; // r11

  result = 4 * (*a1 & 0xFu);
  if ( (_DWORD)result == 20 )
  {
    WfpUpdateHash(a1 + 12, 4u, a3);
    result = WfpUpdateHash((unsigned __int8 *)(v5 + 16), 4u, v6);
    v9 = *(_WORD *)(v8 + 6);
    if ( (v9 & 0x20) == 0 )
    {
      result = 0x1FFFLL;
      if ( (__ROR2__(v9 & 0xFF1F, 8) & 0x1FFF) == 0 )
      {
        result = ArePortsPresent(*(unsigned __int8 *)(v8 + 9), v7);
        if ( (_DWORD)result )
        {
          return WfpUpdateHash(a2, 4u, v10);
        }
      }
    }
  }
  return result;
}
