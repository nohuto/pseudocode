/*
 * XREFs of ?GetDigitizerState@TabTipAdapterPolicy@KeyboardHosting@@AEAA?AUDigitizerState@2@XZ
 * Callers:
 *     ?LogPrimaryViewShowRequestInfo@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ?_Buy_nonzero@?$vector@UtagPOINTER_DEVICE_INFO@@V?$allocator@UtagPOINTER_DEVICE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UtagPOINTER_DEVICE_INFO@@V?$allocator@UtagPOINTER_DEVICE_INFO@@@std@@@std@@AEAAXXZ
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 *     memset_0
 */

char *__fastcall KeyboardHosting::TabTipAdapterPolicy::GetDigitizerState(__int64 a1, char *a2)
{
  char v3; // r14
  char v4; // r15
  const char *v5; // r9
  size_t v6; // rbx
  POINTER_DEVICE_INFO *v7; // rdi
  const char *v8; // r9
  UINT32 v9; // r8d
  UINT32 i; // edx
  char *v11; // rcx
  __int64 v12; // r9
  POINTER_DEVICE_INFO *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int64 v23; // rax
  char *result; // rax
  POINTER_DEVICE_INFO *pointerDevices_8[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-D0h]
  char v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+58h] [rbp-B0h]
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]
  UINT32 deviceCount; // [rsp+4A8h] [rbp+3A0h] BYREF
  int v31; // [rsp+4ACh] [rbp+3A4h]

  v31 = HIDWORD(a1);
  deviceCount = 0;
  v3 = 0;
  v4 = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) && deviceCount )
  {
    v26 = 0LL;
    v6 = deviceCount;
    *(_OWORD *)pointerDevices_8 = 0LL;
    std::vector<tagPOINTER_DEVICE_INFO>::_Buy_nonzero(pointerDevices_8, deviceCount);
    v7 = pointerDevices_8[0];
    v6 *= 1080LL;
    memset_0(pointerDevices_8[0], 0, v6);
    pointerDevices_8[1] = (POINTER_DEVICE_INFO *)((char *)v7 + v6);
    if ( GetPointerDevices(&deviceCount, v7) )
    {
      v9 = deviceCount;
      for ( i = 0; i < v9; ++i )
      {
        if ( v3 && v4 )
        {
          break;
        }
        v11 = &v27;
        v12 = 8LL;
        v13 = &v7[i];
        do
        {
          v14 = *(_OWORD *)&v13->pointerDeviceType;
          *(_OWORD *)v11 = *(_OWORD *)&v13->displayOrientation;
          v15 = *(_OWORD *)&v13->startingCursorId;
          *((_OWORD *)v11 + 1) = v14;
          v16 = *(_OWORD *)&v13->productString[5];
          *((_OWORD *)v11 + 2) = v15;
          v17 = *(_OWORD *)&v13->productString[13];
          *((_OWORD *)v11 + 3) = v16;
          v18 = *(_OWORD *)&v13->productString[21];
          *((_OWORD *)v11 + 4) = v17;
          v19 = *(_OWORD *)&v13->productString[29];
          *((_OWORD *)v11 + 5) = v18;
          v20 = *(_OWORD *)&v13->productString[37];
          v13 = (POINTER_DEVICE_INFO *)((char *)v13 + 128);
          *((_OWORD *)v11 + 6) = v19;
          v11 += 128;
          *((_OWORD *)v11 - 1) = v20;
          --v12;
        }
        while ( v12 );
        v21 = *(_OWORD *)&v13->pointerDeviceType;
        *(_OWORD *)v11 = *(_OWORD *)&v13->displayOrientation;
        v22 = *(_OWORD *)&v13->startingCursorId;
        v23 = *(_QWORD *)&v13->productString[5];
        *((_OWORD *)v11 + 1) = v21;
        *((_OWORD *)v11 + 2) = v22;
        *((_QWORD *)v11 + 6) = v23;
        if ( (unsigned int)(v28 - 1) <= 1 )
        {
          v3 = 1;
        }
        else if ( v28 == 3 )
        {
          v4 = 1;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Log_GetLastError(
        retaddr,
        (void *)0x7CB,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
        v8);
    }
    std::vector<tagPOINTER_DEVICE_INFO>::_Tidy((__int64)pointerDevices_8);
  }
  else
  {
    wil::details::in1diag3::Log_GetLastError(
      retaddr,
      (void *)0x7D0,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      v5);
  }
  *a2 = v3;
  result = a2;
  a2[1] = v4;
  return result;
}
