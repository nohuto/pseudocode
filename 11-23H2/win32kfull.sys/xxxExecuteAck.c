/*
 * XREFs of ?xxxExecuteAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxExecuteAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  bool v4; // zf
  __int64 v8; // r14
  unsigned int v9; // ebx
  BOOL v10; // eax
  struct tagINTDDEINFO *v11; // r9
  struct tagXSTATE *v12; // rax
  __int64 v13; // rax
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  struct tagINTDDEINFO *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v4 = *a1 == 996;
  v14 = 6145;
  if ( !v4 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v8 = *((_QWORD *)a3 + 7);
  v9 = xxxCopyDdeIn(*a2, &v14, 0LL, &v15);
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
    {
      goto LABEL_8;
    }
    v10 = 0;
  }
  else
  {
    v10 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v10 )
  {
    goto LABEL_15;
  }
LABEL_8:
  if ( *((_QWORD *)a3 + 7) != v8 )
  {
LABEL_15:
    v9 = 3;
    if ( v15 )
    {
      Win32FreePool(v15);
    }
    return v9;
  }
  if ( v9 == 2 )
  {
    v11 = v15;
    *((_QWORD *)v15 + 1) = *(_QWORD *)(*((_QWORD *)a3 + 7) + 40LL);
    *((_QWORD *)v11 + 3) = 0LL;
    *((_DWORD *)v11 + 10) = 0;
    *a1 |= 0x80000000;
    v12 = Createpxs(0LL, 0LL, 0LL, v11, 0x201u);
    if ( v12 )
    {
      *((_QWORD *)v12 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
      v13 = *(_QWORD *)v12;
      *a2 = v13;
      if ( v13 )
      {
        PopState(a3);
        return v9;
      }
    }
    else
    {
      *a2 = 0LL;
    }
    return 3;
  }
  return v9;
}
