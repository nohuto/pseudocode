/*
 * XREFs of ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800F35BC
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800F3338 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180041CD4 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F37D4 (-GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F3854 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F3928 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F39FC (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800F3B24 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 ***v4; // rbx
  __int64 **i; // rdi
  unsigned int MillisToNextDownload; // eax
  unsigned int v7; // ecx
  unsigned int MillisToNextDownloadOnBattery; // eax
  unsigned int v9; // ecx
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  unsigned int v11; // ecx
  unsigned int MillisToNextDownloadInConnectedStandby; // eax
  unsigned int v13; // ecx
  __int16 *v14; // rsi
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int MillisToNextDownloadNoInternetAvaiable; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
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
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 632));
  v4 = (__int64 ***)*((_QWORD *)this + 100);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    MillisToNextDownload = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
                             (Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                             0);
    v7 = *(_DWORD *)a2;
    if ( MillisToNextDownload < *(_DWORD *)a2 )
      v7 = MillisToNextDownload;
    *(_DWORD *)a2 = v7;
    MillisToNextDownloadOnBattery = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                                      this,
                                      (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v9 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v9 )
      v9 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v9;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v11 = *((_DWORD *)a2 + 2);
    if ( MillisToNextDownloadOnCostedNetwork < v11 )
      v11 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 2) = v11;
    MillisToNextDownloadInConnectedStandby = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadInConnectedStandby(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v13 = *((_DWORD *)a2 + 3);
    if ( MillisToNextDownloadInConnectedStandby < v13 )
      v13 = MillisToNextDownloadInConnectedStandby;
    *((_DWORD *)a2 + 3) = v13;
    v14 = (__int16 *)i[6];
    v15 = (unsigned int)v14[4];
    v30 = dword_1803AE698[v15];
    v27.m128i_i64[0] = (__int64)L"InGeneralQuietMillis";
    v27.m128i_i64[1] = 20LL;
    v28 = v27;
    v29 = *(__m128i *)&(&off_18037FAC0)[2 * v15];
    Microsoft::Diagnostics::SettingsManager::GetTimerParameter((__int64)this, &v29, &v28, (__int64)&v30);
    v16 = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
            (Microsoft::Diagnostics::SettingsEndpoint *)v14,
            v30);
    v17 = *((_DWORD *)a2 + 4);
    if ( v16 < v17 )
      v17 = v16;
    *((_DWORD *)a2 + 4) = v17;
    MillisToNextDownloadNoInternetAvaiable = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadNoInternetAvaiable(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v19 = *((_DWORD *)a2 + 5);
    if ( MillisToNextDownloadNoInternetAvaiable < v19 )
      v19 = MillisToNextDownloadNoInternetAvaiable;
    *((_DWORD *)a2 + 5) = v19;
  }
  _Mtx_unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 632));
  _Mtx_unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
  v20 = 60000 * *((_DWORD *)this + 279);
  v21 = v20;
  if ( *(_DWORD *)a2 >= v20 )
    v21 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v21;
  v22 = v20;
  if ( *((_DWORD *)a2 + 1) >= v20 )
    v22 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v22;
  v23 = v20;
  if ( *((_DWORD *)a2 + 2) >= v20 )
    v23 = *((_DWORD *)a2 + 2);
  *((_DWORD *)a2 + 2) = v23;
  v24 = v20;
  if ( *((_DWORD *)a2 + 3) >= v20 )
    v24 = *((_DWORD *)a2 + 3);
  *((_DWORD *)a2 + 3) = v24;
  v25 = *((_DWORD *)a2 + 4);
  if ( v25 < v20 )
    v25 = v20;
  *((_DWORD *)a2 + 4) = v25;
  v26 = *((_DWORD *)a2 + 5);
  if ( v26 < v20 )
    v26 = v20;
  *((_DWORD *)a2 + 5) = v26;
  *((_DWORD *)a2 + 6) = 1800000;
}
