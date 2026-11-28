/*
 * XREFs of ?QueryInterface@CAccessibleExWrapperBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112C80
 * Callers:
 *     ?QueryInterface@CAccessibleExWrapperBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D150 (-QueryInterface@CAccessibleExWrapperBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleExWrapperBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D170 (-QueryInterface@CAccessibleExWrapperBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleExWrapperBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D190 (-QueryInterface@CAccessibleExWrapperBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleExWrapperBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D1B0 (-QueryInterface@CAccessibleExWrapperBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessibleExWrapperBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D1D0 (-QueryInterface@CAccessibleExWrapperBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CAccessibleExWrapperBase::QueryInterface(
        CAccessibleExWrapperBase *this,
        const struct _GUID *a2,
        void **a3)
{
  volatile signed __int32 *v3; // r9
  const GUID *v4; // r10
  __int64 *v5; // r11
  __int64 v6; // r8
  const GUID *v7; // r10
  unsigned __int64 v8; // rcx
  void **v9; // r8
  const struct _GUID *v10; // r10

  if ( IsEqualGUID(a2, &IID_IServiceProvider) )
  {
    v6 = (unsigned __int64)(v3 + 14) & -(__int64)(v3 != 0LL);
LABEL_8:
    *v5 = v6;
    _InterlockedIncrement(v3 + 6);
    return 0LL;
  }
  if ( IsEqualGUID(v4, &IID_IAccessibleEx) )
  {
    v8 = (unsigned __int64)(v3 + 16);
LABEL_7:
    v6 = v8 & -(__int64)(v3 != 0LL);
    goto LABEL_8;
  }
  if ( IsEqualGUID(v7, &IID_IRawElementProviderSimple) )
  {
    v8 = (unsigned __int64)(v3 + 18);
    goto LABEL_7;
  }
  return CAccessibleWrapperBase::QueryInterface((CAccessibleWrapperBase *)v3, v10, v9);
}
