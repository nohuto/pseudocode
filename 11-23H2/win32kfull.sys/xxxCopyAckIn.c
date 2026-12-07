/*
 * XREFs of ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?RemovePublicObject@@YAHIPEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxCopyAckIn(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3, struct tagINTDDEINFO **a4)
{
  __int64 v4; // r15
  unsigned int v9; // ebx
  BOOL v10; // eax
  __int64 v11; // rdx
  struct tagINTDDEINFO *v12; // rsi
  __int64 v13; // rdx
  struct tagXSTATE *v14; // rax
  __int64 v15; // rax
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF

  v4 = *((_QWORD *)a3 + 7);
  v17 = 4097;
  v9 = xxxCopyDdeIn(*a2, &v17, 0LL, a4);
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
    {
      goto LABEL_6;
    }
    v10 = 0;
  }
  else
  {
    v10 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v10 )
  {
    goto LABEL_18;
  }
LABEL_6:
  if ( *((_QWORD *)a3 + 7) != v4 )
  {
LABEL_18:
    v9 = 3;
    if ( *a4 )
    {
      Win32FreePool(*a4);
    }
    return v9;
  }
  if ( v9 == 2 )
  {
    v11 = *((_QWORD *)a3 + 7);
    v12 = *a4;
    if ( (*(_DWORD *)(v11 + 64) & 0x4000) != 0 && *((__int16 *)v12 + 36) >= 0 )
    {
      GiveObject(
        *(unsigned __int16 *)(*(_QWORD *)(v11 + 56) + 74LL),
        *(_QWORD *)(*(_QWORD *)(v11 + 56) + 48LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 432LL) + 56LL));
    }
    v13 = *((_QWORD *)a3 + 7);
    if ( (*(_DWORD *)(v13 + 64) & 0x2000) != 0 )
    {
      RemovePublicObject(*(unsigned __int16 *)(*(_QWORD *)(v13 + 56) + 74LL), *(void **)(*(_QWORD *)(v13 + 56) + 48LL));
      *(_DWORD *)(*((_QWORD *)a3 + 7) + 64LL) &= ~0x2000u;
    }
    v14 = Createpxs(0LL, 0LL, 0LL, v12, v17 | 0x200);
    if ( v14 )
    {
      *((_QWORD *)v14 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
      v15 = *(_QWORD *)v14;
      *a2 = v15;
      if ( v15 )
      {
        *a1 |= 0x80000000;
        return v9;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    return 3LL;
  }
  return v9;
}
