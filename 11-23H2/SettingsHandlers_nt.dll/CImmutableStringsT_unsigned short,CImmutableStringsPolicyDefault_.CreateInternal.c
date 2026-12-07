/*
 * XREFs of ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z
 * Callers:
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     memcpy_0
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
        void *Src,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v3; // rsi
  int v6; // ebx
  unsigned int v7; // edi
  _DWORD *v8; // rdi
  void *v9; // rdi
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = a2;
  v11 = 0LL;
  v6 = 0;
  if ( !Src )
  {
    *a3 = 0LL;
    goto LABEL_20;
  }
  v7 = a2 + 1;
  if ( a2 + 1 < a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v7 = (unsigned int)v11;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 >= 0 )
  {
    v6 = 0;
    if ( v7 )
    {
      if ( (2 * v7) >> 1 == v7 )
      {
        v7 *= 2;
      }
      else
      {
        v6 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
    }
    else
    {
      v7 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 >= 0 )
    {
      if ( v7 + 4 < v7 )
      {
        v6 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v7 += 4;
        v6 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v6 >= 0 )
      {
        v8 = MemoryAlloc(v7);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
        if ( v8 )
        {
          *v8 = v3;
          v9 = v8 + 1;
          memcpy_0(v9, Src, 2 * v3);
          *((_WORD *)v9 + v3) = 0;
          v6 = 0;
          *a3 = v9;
          v11 = 0LL;
          goto LABEL_20;
        }
        v11 = 0LL;
        v6 = -2147024882;
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
  return (unsigned int)v6;
}
