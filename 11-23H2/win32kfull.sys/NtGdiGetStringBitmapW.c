/*
 * XREFs of NtGdiGetStringBitmapW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreGetStringBitmapW@@YAIPEAUHDC__@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetStringBitmapW(__int64 a1, unsigned __int16 *a2, int a3, UINT a4, volatile void *Address)
{
  unsigned int *v8; // r14
  unsigned int StringBitmapW; // esi
  __int64 v11; // rax
  __int64 v12; // r8
  _BYTE v13[96]; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 v14; // [rsp+B0h] [rbp+18h] BYREF
  UINT v15; // [rsp+B8h] [rbp+20h]

  v15 = a4;
  v14 = 0;
  v8 = 0LL;
  StringBitmapW = 1;
  if ( a3 != 1 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    if ( a4 > 0x2710000 || (v8 = (unsigned int *)AllocFreeTmpBuffer(a4)) == 0LL )
    {
      StringBitmapW = 0;
    }
  }
  if ( !StringBitmapW )
  {
    goto LABEL_15;
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (unsigned __int16 *)MmUserProbeAddress;
  }
  v14 = *a2;
  v11 = SGDGetSessionState(MmUserProbeAddress);
  EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v13, *(struct Gre::Full::SESSION_GLOBALS **)(v11 + 32));
  StringBitmapW = GreGetStringBitmapW(a1, &v14, v12, v8, a4);
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v13);
  if ( !StringBitmapW || StringBitmapW > a4 )
  {
    goto LABEL_15;
  }
  if ( v8 )
  {
    ProbeForWrite(Address, StringBitmapW, 1u);
    memmove((void *)Address, v8, StringBitmapW);
LABEL_15:
    if ( v8 )
    {
      FreeTmpBuffer((__int64)v8);
    }
  }
  return StringBitmapW;
}
