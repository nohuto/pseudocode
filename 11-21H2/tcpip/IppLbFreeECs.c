/*
 * XREFs of IppLbFreeECs @ 0x1C0183F60
 * Callers:
 *     IppCleanupLoopback @ 0x1C0183CE0 (IppCleanupLoopback.c)
 * Callees:
 *     <none>
 */

void __fastcall IppLbFreeECs(__int64 a1)
{
  __int64 i; // rdi
  ULONG v3; // eax
  _QWORD *v4; // rcx
  _QWORD *v5; // rsi

  if ( *(_QWORD *)(a1 + 20160) )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v3 = KeQueryMaximumProcessorCountEx(0xFFFFu) >= 0x10 ? KeQueryMaximumProcessorCountEx(0xFFFFu) : 16;
      v4 = *(_QWORD **)(a1 + 20160);
      if ( (unsigned int)i >= v3 )
        break;
      v5 = (_QWORD *)v4[i];
      if ( v5 )
      {
        if ( v5[4] )
          KeFreeCalloutStack();
        ExFreePoolWithTag(v5, 0x656C5049u);
        *(_QWORD *)(*(_QWORD *)(a1 + 20160) + 8 * i) = 0LL;
      }
    }
    ExFreePoolWithTag(v4, 0x656C5049u);
    *(_QWORD *)(a1 + 20160) = 0LL;
  }
}
