/*
 * XREFs of ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxAdviseAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v3; // edi
  bool v5; // zf
  unsigned int v7; // esi
  BOOL v8; // eax
  __int64 v9; // rdx
  struct tagDDECONV *v10; // rcx
  void *v11; // rax
  struct tagINTDDEINFO *v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v5 = *a1 == 996;
  v12 = 0LL;
  if ( !v5 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v7 = xxxCopyAckIn(a1, a2, a3, &v12);
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
    {
      goto LABEL_8;
    }
    v8 = 0;
  }
  else
  {
    v8 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v8 )
  {
    return v3;
  }
LABEL_8:
  v3 = v7;
  if ( v7 != 2 )
  {
    return v3;
  }
  if ( (*((_DWORD *)a3 + 20) & 6) != 0 )
  {
    return 1LL;
  }
  v9 = *((_QWORD *)a3 + 7);
  if ( (*(_DWORD *)v12 & 0x8000LL) != 0 )
  {
    v10 = (struct tagDDECONV *)*((_QWORD *)a3 + 4);
    v11 = *(void **)(v9 + 40);
  }
  else
  {
    v11 = *(void **)(v9 + 48);
    v10 = a3;
  }
  FreeListAdd(v10, v11, *(_DWORD *)(v9 + 64) & 0xFFFFFFFE);
  PopState(a3);
  return 2LL;
}
