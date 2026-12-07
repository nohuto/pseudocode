/*
 * XREFs of TcpUnsegmentTcbSend
 * Callers:
 *     TcpSegmentTcbSend
 * Callees:
 *     NetioRestoreNetBuffer
 */

void __fastcall TcpUnsegmentTcbSend(__int64 a1)
{
  _MDL **v2; // rdx
  _MDL *v3; // rcx

  NetioRestoreNetBuffer((PNET_BUFFER)a1);
  while ( 1 )
  {
    v2 = *(_MDL ***)(a1 + 32);
    v3 = *v2;
    if ( !*v2 )
    {
      break;
    }
    *v2 = v3->Next;
    if ( v3->Next || (*(_DWORD *)(a1 + 92) & 0x200) == 0 )
    {
      IoFreeMdl(v3);
    }
    else
    {
      NetioFreeMdl();
    }
  }
}
