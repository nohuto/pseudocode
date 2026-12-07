/*
 * XREFs of ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?SetValue@CRatingsControl@@W7EAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CRatingsControl::SetValue(CRatingsControl *this, struct IUnknown *a2, __int64 a3)
{
  __int64 v5; // rcx
  int PropVariant; // edi
  __int64 v7; // r8
  ULONG v8; // eax
  ULONG *v9; // rbx
  ULONG v10; // eax
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Properties_RatingsControl_SetValue_Start, a3, 1u, &v13);
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  PropVariant = IUnknown_GetPropVariant(a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    v8 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    v9 = (ULONG *)((char *)this + 204);
    if ( v8 > 0x63 )
    {
      v8 = 99;
    }
    *v9 = v8;
    CRatingsControl::_SetVisibleStars((CRatingsControl *)((char *)this - 48), (CRatingsControl *)((char *)this + 204));
    v10 = *v9;
    *((_DWORD *)this + 53) = 0;
    *((_DWORD *)this + 50) = v10;
    PropVariantClear(&propvarIn);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &Properties_RatingsControl_SetValue_Stop, v7, 1u, &v13);
  }
  return (unsigned int)PropVariant;
}
