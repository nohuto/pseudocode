/*
 * XREFs of ??1ExtractIconW@IconCacheTelemetry@@QEAA@XZ @ 0x1802C5318
 * Callers:
 *     _CIconCache::ExtractIconW_::_1_::dtor$0 @ 0x180151F62 (_CIconCache--ExtractIconW_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A2FE8 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall IconCacheTelemetry::ExtractIconW::~ExtractIconW(IconCacheTelemetry::ExtractIconW *this)
{
  *(_QWORD *)this = &IconCacheTelemetry::ExtractIconW::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
