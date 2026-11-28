/*
 * XREFs of TcpipProcessorAddCallback @ 0x1C013B9B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStackProcessorAddHandler @ 0x1C013CECC (InetStackProcessorAddHandler.c)
 *     TcpProcessorAddHandler @ 0x1C0141480 (TcpProcessorAddHandler.c)
 *     NlProcessorAddRemoveHandler @ 0x1C017D2B4 (NlProcessorAddRemoveHandler.c)
 *     FlProcessorAddHandler @ 0x1C01B9A3C (FlProcessorAddHandler.c)
 *     RssProcessorAddHandler @ 0x1C02522CC (RssProcessorAddHandler.c)
 */

void __fastcall TcpipProcessorAddCallback(__int64 a1, unsigned int *a2, int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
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
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx

  if ( *a3 >= 0 || *a2 )
  {
    KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
    if ( byte_1C0223BE8 )
    {
      *a3 = 0;
LABEL_23:
      KeReleaseMutex(&Mutex, 0);
      return;
    }
    v5 = *a2;
    switch ( (_DWORD)v5 )
    {
      case 0:
        dword_1C02218F0 = a2[1] + 1;
        v19 = ((__int64 (*)(void))FlProcessorAddHandler)();
        *a3 = v19;
        if ( v19 >= 0 )
        {
          v20 = NlProcessorAddRemoveHandler(a2[1], *a2);
          *a3 = v20;
          if ( v20 >= 0 )
          {
            v21 = InetStackProcessorAddHandler(a2[1], *a2);
            *a3 = v21;
            if ( v21 >= 0 )
            {
              v22 = TcpProcessorAddHandler(a2[1], *a2);
              *a3 = v22;
              if ( v22 >= 0 )
                *a3 = RssProcessorAddHandler(v23, *a2);
            }
          }
        }
        goto LABEL_23;
      case 1:
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v8 = dword_1C02218F0;
        v9 = ActiveProcessorCount;
        if ( dword_1C02218F0 < ActiveProcessorCount )
        {
          do
          {
            v10 = v8 + 1;
            dword_1C02218F0 = v8 + 1;
            v11 = FlProcessorAddHandler(v8, 0LL);
            *a3 = v11;
            if ( v11 < 0 )
              break;
            v12 = NlProcessorAddRemoveHandler(v8, 0LL);
            *a3 = v12;
            if ( v12 < 0 )
              break;
            v13 = InetStackProcessorAddHandler(v8, 0LL);
            *a3 = v13;
            if ( v13 < 0 )
              break;
            v14 = TcpProcessorAddHandler(v8, 0LL);
            *a3 = v14;
            if ( v14 < 0 )
              break;
            v16 = RssProcessorAddHandler(v15, 0LL);
            *a3 = v16;
            if ( v16 < 0 )
              break;
            FlProcessorAddHandler(v8, 1LL);
            NlProcessorAddRemoveHandler(v8, 1LL);
            InetStackProcessorAddHandler(v8, 1LL);
            TcpProcessorAddHandler(v8, 1LL);
            RssProcessorAddHandler(v17, 1LL);
            ++v8;
          }
          while ( v10 < v9 );
        }
        v5 = *a2;
        v6 = a2[1];
        break;
      case 2:
        v6 = a2[1];
        dword_1C02218F0 = a2[1];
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
