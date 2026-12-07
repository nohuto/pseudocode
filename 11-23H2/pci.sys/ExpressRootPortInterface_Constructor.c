/*
 * XREFs of ExpressRootPortInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCheckDeviceOnRootPort
 */

__int64 __fastcall ExpressRootPortInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  _DWORD *Pool2; // rax
  _DWORD *v8; // r8
  _DWORD *v9; // rdx

  result = ExpressCheckDeviceOnRootPort(a1);
  if ( (int)result >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'BicP');
    v8 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 1131434565;
      v9 = *(_DWORD **)(*(_QWORD *)(a1 + 144) + 144LL);
      Pool2[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 104LL) + 292LL);
      Pool2[3] = v9[2];
      *((_QWORD *)Pool2 + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 136LL) + 32LL);
      *(_DWORD *)(a5 + 4) = 0;
      *(_QWORD *)(a5 + 16) = ExpressRootPortInterfaceReference;
      *(_QWORD *)(a5 + 24) = ExpressRootPortInterfaceDereference;
      *(_QWORD *)(a5 + 32) = ExpressRootPortReadConfigSpace;
      *(_QWORD *)(a5 + 40) = ExpressRootPortWriteConfigSpace;
      result = 0LL;
      *(_DWORD *)a5 = 65584;
      *(_QWORD *)(a5 + 8) = v8;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
