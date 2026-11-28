/*
 * XREFs of sub_18013C5F0 @ 0x18013C5F0
 * Callers:
 *     BuildIoRingCancelRequest @ 0x18013C690 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x18013C7A0 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x18013C900 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x18013CC70 (BuildIoRingWriteFile.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18013C5F0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  if ( *a1 )
  {
    if ( *a1 == 1 )
    {
      *a2 = a1[2];
      *a3 |= 1u;
    }
    else
    {
      sub_18013BA68();
    }
  }
  else
  {
    *(_QWORD *)a2 = *((_QWORD *)a1 + 1);
    *a3 &= ~1u;
  }
}
