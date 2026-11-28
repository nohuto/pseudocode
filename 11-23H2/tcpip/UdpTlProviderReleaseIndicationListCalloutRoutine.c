/*
 * XREFs of UdpTlProviderReleaseIndicationListCalloutRoutine @ 0x1C00B3AA0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 */

void __fastcall UdpTlProviderReleaseIndicationListCalloutRoutine(_DWORD *Parameter)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rbp

  v2 = *(_QWORD **)(*(_QWORD *)Parameter + 16LL);
  do
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    NetioDereferenceNetBufferList(v3[9], 0LL);
    v4 = (_QWORD *)v3[4];
    if ( v4 && v4 != v3 + 18 )
      ExFreePoolWithTag(v4, 0);
    v5 = UdpMessageIndicationPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
    if ( !*(_BYTE *)(v5 + 176) )
      PplpLazyInitializeLookasideList(UdpMessageIndicationPool, v5 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v5 + 64), v3);
  }
  while ( v2 );
  Parameter[2] = 0;
}
