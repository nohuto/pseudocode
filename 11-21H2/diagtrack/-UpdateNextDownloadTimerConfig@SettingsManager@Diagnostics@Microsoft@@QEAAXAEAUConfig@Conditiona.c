/*
 * XREFs of ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801177CC
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180116300 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800B0A90 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B1CF4 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1801179E4 (-GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180117A64 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180117B3C (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180118B98 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  struct _Mtx_internal_imp_t *v4; // r15
  __int64 ***v5; // rbx
  __int64 **i; // rdi
  unsigned int MillisToNextDownload; // eax
  unsigned int v8; // ecx
  unsigned int MillisToNextDownloadOnBattery; // eax
  unsigned int v10; // ecx
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  unsigned int v12; // ecx
  unsigned int MillisToNextDownloadInConnectedStandby; // eax
  unsigned int v14; // ecx
  __int16 *v15; // rsi
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int MillisToNextDownloadNoInternetAvaiable; // eax
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  __m128i v27; // [rsp+20h] [rbp-58h]
  __m128i v28; // [rsp+30h] [rbp-48h] BYREF
  __m128i v29; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v30; // [rsp+80h] [rbp+8h] BYREF

  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 3) = -1;
  v4 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 152);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 632));
  v5 = (__int64 ***)*((_QWORD *)this + 90);
  for ( i = *v5; i != (__int64 **)v5; i = (__int64 **)*i )
  {
    MillisToNextDownload = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
                             (Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                             0);
    v8 = *(_DWORD *)a2;
    if ( MillisToNextDownload < *(_DWORD *)a2 )
      v8 = MillisToNextDownload;
    *(_DWORD *)a2 = v8;
    MillisToNextDownloadOnBattery = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                                      this,
                                      (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v10 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v10 )
      v10 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v10;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v12 = *((_DWORD *)a2 + 2);
    if ( MillisToNextDownloadOnCostedNetwork < v12 )
      v12 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 2) = v12;
    MillisToNextDownloadInConnectedStandby = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadInConnectedStandby(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v14 = *((_DWORD *)a2 + 3);
    if ( MillisToNextDownloadInConnectedStandby < v14 )
      v14 = MillisToNextDownloadInConnectedStandby;
    *((_DWORD *)a2 + 3) = v14;
    v15 = (__int16 *)i[6];
    v16 = (unsigned int)v15[4];
    v30 = dword_18036C7C0[v16];
    v27.m128i_i64[0] = (__int64)L"InGeneralQuietMillis";
    v27.m128i_i64[1] = 20LL;
    v28 = v27;
    v29 = *(__m128i *)&(&off_18033FEB0)[2 * v16];
    Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v29, &v28, (__int64)&v30);
    v17 = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
            (Microsoft::Diagnostics::SettingsEndpoint *)v15,
            v30);
    v18 = *((_DWORD *)a2 + 4);
    if ( v17 < v18 )
      v18 = v17;
    *((_DWORD *)a2 + 4) = v18;
    MillisToNextDownloadNoInternetAvaiable = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadNoInternetAvaiable(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v20 = *((_DWORD *)a2 + 5);
    if ( MillisToNextDownloadNoInternetAvaiable < v20 )
      v20 = MillisToNextDownloadNoInternetAvaiable;
    *((_DWORD *)a2 + 5) = v20;
  }
  _Mtx_unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 632));
  _Mtx_unlock(v4);
  v21 = 60000 * *((_DWORD *)this + 257);
  v22 = v21;
  if ( *(_DWORD *)a2 >= v21 )
    v22 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v22;
  v23 = v21;
  if ( *((_DWORD *)a2 + 1) >= v21 )
    v23 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v23;
  v24 = v21;
  if ( *((_DWORD *)a2 + 2) >= v21 )
    v24 = *((_DWORD *)a2 + 2);
  *((_DWORD *)a2 + 2) = v24;
  v25 = v21;
  if ( *((_DWORD *)a2 + 3) >= v21 )
    v25 = *((_DWORD *)a2 + 3);
  *((_DWORD *)a2 + 3) = v25;
  v26 = v21;
  if ( *((_DWORD *)a2 + 4) >= v21 )
    v26 = *((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = v26;
  if ( *((_DWORD *)a2 + 5) >= v21 )
    v21 = *((_DWORD *)a2 + 5);
  *((_DWORD *)a2 + 5) = v21;
  *((_DWORD *)a2 + 6) = 1800000;
}
