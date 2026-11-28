/*
 * XREFs of IpsLbStartNmrClient @ 0x1C02548E0
 * Callers:
 *     IpsLbStartup @ 0x1C01D26CC (IpsLbStartup.c)
 * Callees:
 *     IpsLbInitializeProvider @ 0x1C02547F4 (IpsLbInitializeProvider.c)
 */

__int64 IpsLbStartNmrClient()
{
  __int64 result; // rax
  int v1; // ebx

  result = IpsLbInitializeProvider((__int64)&unk_1C021CB38, 2);
  if ( (int)result >= 0 )
  {
    v1 = IpsLbInitializeProvider((__int64)&unk_1C021CB68, 23);
    if ( v1 >= 0 )
    {
      v1 = NmrRegisterClient(&IpsLbNpiClientCharacteristics, 0LL, &qword_1C021CB30);
      if ( v1 >= 0 )
      {
        byte_1C021CB28 = 1;
      }
      else
      {
        IoFreeWorkItem(IoWorkItem);
        IoWorkItem = 0LL;
        IoFreeWorkItem(qword_1C021CB90);
        qword_1C021CB90 = 0LL;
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
