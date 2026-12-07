/*
 * XREFs of PciFpbpRemoveBusNumbers
 * Callers:
 *     PciFpbpClearBusNumberDecodeUpstream
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciFpbCopyResourceDescriptor
 *     PciFpbDestroyResourceDescriptor
 *     PciFpbInitializeResourceDescriptor
 *     PciFpbResourceDescriptorFindNextConsecutiveRange
 *     PciFpbResourceDescriptorSetRange
 */

__int64 __fastcall PciFpbpRemoveBusNumbers(__int64 a1, _DWORD *a2, char a3, char a4)
{
  _DWORD *v4; // rbx
  int v9; // eax
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  int v14; // [rsp+20h] [rbp-28h]
  unsigned __int64 v15; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h] BYREF

  v16 = 0LL;
  v4 = (_DWORD *)(a1 + 192);
  if ( a3
    && (PciFpbDestroyResourceDescriptor((__int64)a2), PciFpbInitializeResourceDescriptor(1, (__int64)a2), (*v4 & 2) != 0) )
  {
    v9 = *(_DWORD *)(*(_QWORD *)a1 + 292LL);
    if ( a4 )
    {
      v10 = (unsigned int)(unsigned __int8)v9 + 1;
    }
    else
    {
      v10 = (unsigned __int8)v9;
    }
    return PciFpbResourceDescriptorSetRange(a2, v10, (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 296LL), 1);
  }
  else
  {
    result = (unsigned int)*v4;
    if ( (result & 2) == 0 )
    {
      if ( a3 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), 1LL, &v16);
        PciFpbCopyResourceDescriptor(v16, (__int64)a2);
      }
      if ( a4 )
      {
        PciFpbResourceDescriptorSetRange(
          a2,
          (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 292LL),
          (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 292LL),
          0);
      }
      v15 = 0LL;
      v12 = 0LL;
      while ( 1 )
      {
        result = PciFpbResourceDescriptorFindNextConsecutiveRange((__int64)a2, v12, &v15, 0);
        if ( !result )
        {
          break;
        }
        LOBYTE(v14) = 0;
        v13 = v15 + result;
        (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64, unsigned __int64, int))(a1 + 232))(
          *(_QWORD *)(a1 + 200),
          1LL,
          v15,
          v15 + result - 1,
          v14);
        v12 = v13;
        v15 = v13;
      }
    }
  }
  return result;
}
