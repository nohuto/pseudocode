/*
 * XREFs of ??$Start@$$V@ExtractIconW@IconCacheTelemetry@@SA?AV01@XZ @ 0x18011858C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18008FB64 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800CDE74 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1801185C4 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 */

IconCacheTelemetry::ExtractIconW *__fastcall IconCacheTelemetry::ExtractIconW::Start<>(
        IconCacheTelemetry::ExtractIconW *this)
{
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ExtractIconW");
  *(_QWORD *)this = &IconCacheTelemetry::ExtractIconW::`vftable';
  IconCacheTelemetry::ExtractIconW::StartActivity(this);
  return this;
}
