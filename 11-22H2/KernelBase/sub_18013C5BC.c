/*
 * XREFs of sub_18013C5BC @ 0x18013C5BC
 * Callers:
 *     BuildIoRingReadFile @ 0x18013C900 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x18013CC70 (BuildIoRingWriteFile.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18013C5BC(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      *a2 = *(_QWORD *)(a1 + 8);
      *a3 |= 2u;
    }
    else
    {
      sub_18013BA68();
    }
  }
  else
  {
    *a2 = *(_QWORD *)(a1 + 8);
    *a3 &= ~2u;
  }
}
