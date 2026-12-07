/*
 * XREFs of StorPortSetDeviceQueueDepth
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zquuuqqqt_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidpPortGetAdapter
 */

char __fastcall StorPortSetDeviceQueueDepth(__int64 a1, char a2, char a3, char a4, unsigned int a5)
{
  char v5; // bl
  _DWORD *Adapter; // rax
  char v10; // r9
  _QWORD *Unit; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v15; // [rsp+60h] [rbp-18h]

  v5 = 0;
  HIBYTE(v15) = 0;
  Adapter = RaidpPortGetAdapter(a1);
  if ( !Adapter )
  {
    return 0;
  }
  BYTE2(v15) = v10;
  LOBYTE(v15) = a2;
  BYTE1(v15) = a3;
  Unit = RaidAdapterFindUnit((__int64)Adapter, v15);
  if ( !Unit )
  {
    return 0;
  }
  v12 = *((unsigned int *)Unit + 216);
  if ( a5 > (unsigned int)v12 )
  {
    return 0;
  }
  v13 = *((unsigned int *)Unit + 165);
  if ( (_DWORD)v13 == a5 )
  {
    return 1;
  }
  if ( a5 )
  {
    *((_DWORD *)Unit + 165) = a5;
    v5 = 1;
    if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
    {
      McTemplateK0zquuuqqqt_EtwWriteTransfer(
        *(unsigned int *)(Unit[3] + 56LL),
        v12,
        v13,
        *(const wchar_t **)(Unit[3] + 48LL),
        *(_DWORD *)(Unit[3] + 56LL),
        a2,
        a3,
        a4,
        v13,
        a5,
        v12,
        1);
    }
  }
  return v5;
}
