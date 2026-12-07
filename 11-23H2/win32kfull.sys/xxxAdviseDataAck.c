/*
 * XREFs of ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxAdviseDataAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  __int64 result; // rax
  unsigned int v5; // edi
  BOOL v6; // eax
  __int64 v7; // r9
  int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // rdx
  struct tagINTDDEINFO *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  if ( *a1 != 996 )
  {
    return xxxUnexpectedClientPost(a1, a2, a3);
  }
  v5 = xxxCopyAckIn(a1, a2, a3, &v11);
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
    {
      goto LABEL_9;
    }
    v6 = 0;
  }
  else
  {
    v6 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v6 )
  {
    return 0;
  }
LABEL_9:
  if ( v5 != 2 )
  {
    return v5;
  }
  v7 = *((_QWORD *)a3 + 7);
  v8 = *(_DWORD *)(v7 + 64);
  if ( (*(_DWORD *)v11 & 0x8000LL) != 0 )
  {
    v9 = v8 & 0xFFFFFFFE;
    if ( (v8 & 0x400) != 0 )
    {
      FreeListAdd(*((struct tagDDECONV **)a3 + 4), *(void **)(v7 + 48), v9);
      goto LABEL_17;
    }
    v10 = v9;
  }
  else
  {
    v10 = v8 & 0xFFFFFFFE;
  }
  xxxClientFreeDDEHandle(*(_QWORD *)(v7 + 40), v10);
LABEL_17:
  if ( !(unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    result = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
LABEL_21:
    if ( !(_DWORD)result )
    {
      return result;
    }
    goto LABEL_22;
  }
  if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) != a3 )
  {
    result = 0LL;
    goto LABEL_21;
  }
LABEL_22:
  PopState(a3);
  return 2LL;
}
