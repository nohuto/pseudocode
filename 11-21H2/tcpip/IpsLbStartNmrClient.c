/*
 * XREFs of IpsLbStartNmrClient @ 0x1C024A880
 * Callers:
 *     IpsLbStartup @ 0x1C01C9FBC (IpsLbStartup.c)
 * Callees:
 *     IpsLbInitializeProvider @ 0x1C024A794 (IpsLbInitializeProvider.c)
 */

__int64 IpsLbStartNmrClient()
{
  __int64 result; // rax
  int v1; // ebx

  result = IpsLbInitializeProvider((__int64)&unk_1C0213C18, 2);
  if ( (int)result >= 0 )
  {
    v1 = IpsLbInitializeProvider((__int64)&unk_1C0213C48, 23);
    if ( v1 >= 0 )
    {
      v1 = NmrRegisterClient(&IpsLbNpiClientCharacteristics, 0LL, &qword_1C0213C10);
      if ( v1 >= 0 )
      {
        byte_1C0213C08 = 1;
      }
      else
      {
        IoFreeWorkItem(IoWorkItem);
        IoWorkItem = 0LL;
        IoFreeWorkItem(qword_1C0213C70);
        qword_1C0213C70 = 0LL;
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
