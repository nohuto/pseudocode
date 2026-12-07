/*
 * XREFs of TcpipProcessorAddCallback
 * Callers:
 *     <none>
 * Callees:
 *     FlProcessorAddHandler
 *     InetStackProcessorAddHandler
 *     NlProcessorAddRemoveHandler
 *     RssProcessorAddHandler
 *     TcpProcessorAddHandler
 */

void __fastcall TcpipProcessorAddCallback(__int64 a1, unsigned int *a2, int *a3)
{
  unsigned int v5; // edx
  unsigned int v6; // ecx
  ULONG ActiveProcessorCount; // eax
  unsigned int v8; // esi
  ULONG v9; // ebp
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx

  if ( *a3 >= 0 || *a2 )
  {
    KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
    if ( byte_1C0224BE8 )
    {
      *a3 = 0;
LABEL_23:
      KeReleaseMutex(&Mutex, 0);
      return;
    }
    v5 = *a2;
    switch ( *a2 )
    {
      case 0u:
        v19 = a2[1];
        dword_1C02228B0 = v19 + 1;
        v20 = FlProcessorAddHandler(v19, 0);
        *a3 = v20;
        if ( v20 >= 0 )
        {
          v21 = NlProcessorAddRemoveHandler(a2[1], *a2);
          *a3 = v21;
          if ( v21 >= 0 )
          {
            v22 = InetStackProcessorAddHandler(a2[1], *a2);
            *a3 = v22;
            if ( v22 >= 0 )
            {
              v23 = TcpProcessorAddHandler(a2[1], *a2);
              *a3 = v23;
              if ( v23 >= 0 )
              {
                *a3 = RssProcessorAddHandler(v24, *a2);
              }
            }
          }
        }
        goto LABEL_23;
      case 1u:
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v8 = dword_1C02228B0;
        v9 = ActiveProcessorCount;
        if ( dword_1C02228B0 < ActiveProcessorCount )
        {
          do
          {
            v10 = v8 + 1;
            dword_1C02228B0 = v8 + 1;
            v11 = FlProcessorAddHandler(v8, 0);
            *a3 = v11;
            if ( v11 < 0 )
            {
              break;
            }
            v12 = NlProcessorAddRemoveHandler(v8, 0);
            *a3 = v12;
            if ( v12 < 0 )
            {
              break;
            }
            v13 = InetStackProcessorAddHandler(v8, 0);
            *a3 = v13;
            if ( v13 < 0 )
            {
              break;
            }
            v14 = TcpProcessorAddHandler(v8, 0);
            *a3 = v14;
            if ( v14 < 0 )
            {
              break;
            }
            v16 = RssProcessorAddHandler(v15, 0);
            *a3 = v16;
            if ( v16 < 0 )
            {
              break;
            }
            FlProcessorAddHandler(v8, 1u);
            NlProcessorAddRemoveHandler(v8, 1u);
            InetStackProcessorAddHandler(v8, 1u);
            TcpProcessorAddHandler(v8, 1);
            RssProcessorAddHandler(v17, 1);
            ++v8;
          }
          while ( v10 < v9 );
        }
        v5 = *a2;
        v6 = a2[1];
        break;
      case 2u:
        v6 = a2[1];
        dword_1C02228B0 = v6;
        break;
      default:
        goto LABEL_23;
    }
    FlProcessorAddHandler(v6, v5);
    NlProcessorAddRemoveHandler(a2[1], *a2);
    InetStackProcessorAddHandler(a2[1], *a2);
    TcpProcessorAddHandler(a2[1], *a2);
    RssProcessorAddHandler(v18, *a2);
    goto LABEL_23;
  }
}
