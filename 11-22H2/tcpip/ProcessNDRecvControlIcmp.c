/*
 * XREFs of ProcessNDRecvControlIcmp @ 0x1C015C5D8
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C005E538 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B5588 (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9B0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 */

__int64 __fastcall ProcessNDRecvControlIcmp(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8)
{
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+70h] [rbp-18h] BYREF
  __int64 v14; // [rsp+78h] [rbp-10h] BYREF
  char v15; // [rsp+90h] [rbp+8h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  if ( a1 )
  {
    if ( a3 != 6 || (v9 = *(_DWORD *)(a1 + 48), (v9 & 0x10) != 0) )
    {
      v15 = 0;
      WfpAleMatchStatefulEndpoint(a1, a2, a3, a4, a5, a7, a6, a8, &v14, 0, 0, 0, &v15, (volatile signed __int32 *)&v13);
      v10 = v13;
      if ( v13 )
      {
        if ( a2 == 2 )
        {
          v11 = *(_DWORD *)(v13 + 48);
          if ( (v11 & 0x100000) != 0 && (v11 & 0x200000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v13 + 48), 0x400000u);
            v10 = v13;
          }
        }
        if ( _bittest((const signed __int32 *)(v10 + 48), 0x14u) )
        {
          _InterlockedOr((volatile signed __int32 *)(v10 + 52), 0x80u);
          v10 = v13;
        }
        WfpAleDereferenceEndpoint(v10, 4);
      }
    }
    else
    {
      if ( a2 == 2 && (v9 & 0x100000) != 0 && (v9 & 0x200000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x400000u);
      if ( _bittest((const signed __int32 *)(a1 + 48), 0x14u) )
        _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x80u);
    }
  }
  return 0LL;
}
