/*
 * XREFs of PoFxRegisterPrimaryDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     PopFxConvertV1Components
 *     PopFxRegisterDevice
 */

__int64 __fastcall PoFxRegisterPrimaryDevice(_QWORD *Object, __int64 a2, _QWORD *a3)
{
  char *v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // r9d
  int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-78h]
  __int128 v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h]
  __int64 v15; // [rsp+60h] [rbp-38h]
  __int64 v16; // [rsp+68h] [rbp-30h]
  __int64 v17; // [rsp+70h] [rbp-28h]
  __int64 v18; // [rsp+78h] [rbp-20h]
  __int128 v19; // [rsp+80h] [rbp-18h]

  if ( Object && a2 && *(_DWORD *)a2 == 1 )
  {
    v6 = PopFxConvertV1Components((PO_FX_COMPONENT_V1 *)(a2 + 80), *(_DWORD *)(a2 + 4));
    if ( v6 )
    {
      v7 = *(_QWORD *)(a2 + 16);
      v8 = *(_DWORD *)(a2 + 4);
      v18 = 0LL;
      *(_QWORD *)&v12 = v7;
      *((_QWORD *)&v12 + 1) = *(_QWORD *)(a2 + 24);
      v13 = *(_QWORD *)(a2 + 32);
      v14 = *(_QWORD *)(a2 + 40);
      v15 = *(_QWORD *)(a2 + 48);
      v16 = *(_QWORD *)(a2 + 56);
      v17 = *(_QWORD *)(a2 + 64);
      v11 = *(_QWORD *)(a2 + 72);
      v19 = 0LL;
      v9 = PopFxRegisterDevice(Object, &v12, (__int64)v6, v8, v11, 0LL, a3);
      if ( v9 >= 0 && PopErrataDisablePrimaryDeviceFastResume && (*(_DWORD *)(a2 + 8) & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(*a3 + 824LL), 0x80u);
      }
      ExFreePoolWithTag(v6, 'MXFP');
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v9;
}
