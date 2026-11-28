/*
 * XREFs of IpsLbStartNmrClient @ 0x1C02558E0
 * Callers:
 *     IpsLbStartup @ 0x1C01D371C (IpsLbStartup.c)
 * Callees:
 *     IpsLbInitializeProvider @ 0x1C02557F4 (IpsLbInitializeProvider.c)
 */

__int64 IpsLbStartNmrClient()
{
  __int64 result; // rax
  int v1; // ebx

  result = IpsLbInitializeProvider((__int64)&unk_1C021DB38, 2);
  if ( (int)result >= 0 )
  {
    v1 = IpsLbInitializeProvider((__int64)&unk_1C021DB68, 23);
    if ( v1 >= 0 )
    {
      v1 = NmrRegisterClient(&IpsLbNpiClientCharacteristics, 0LL, &qword_1C021DB30);
      if ( v1 >= 0 )
      {
        byte_1C021DB28 = 1;
      }
      else
      {
        IoFreeWorkItem(IoWorkItem);
        IoWorkItem = 0LL;
        IoFreeWorkItem(qword_1C021DB90);
        qword_1C021DB90 = 0LL;
      }
    }
    else
    {
      IoFreeWorkItem(IoWorkItem);
      IoWorkItem = 0LL;
    }
    return (unsigned int)v1;
  }
  return result;
}
