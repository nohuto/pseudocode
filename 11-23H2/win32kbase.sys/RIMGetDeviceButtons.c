/*
 * XREFs of RIMGetDeviceButtons
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     _IsValidParallelButton
 *     Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimHidP_GetSpecificButtonCaps
 *     RIMPbuttonToCursor
 *     RIMValidatePTPButtons
 *     Win32AllocPoolZInit
 *     Win32FreePool
 */

__int64 RIMGetDeviceButtons(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _WORD *v3; // rsi
  unsigned int v7; // r13d
  unsigned __int16 v8; // di
  char *v9; // r14
  int SpecificButtonCaps; // esi
  char *v11; // rdi
  unsigned int v12; // ecx
  _QWORD *v13; // r12
  PVOID v14; // rax
  unsigned int j; // r8d
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned int i; // r8d
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned int v21; // r14d
  __int64 v22; // r12
  int v23; // r15d
  PVOID v24; // rax
  unsigned int k; // edx
  __int16 v26; // ax
  int v27; // ecx
  __int64 v28; // rax
  __int16 v29; // r11
  int IsEnabledDeviceUsage; // eax
  int v31; // edx
  int v32; // eax
  __int64 v33; // rax
  PVOID v34; // rax
  int v36; // [rsp+40h] [rbp-18h]
  int v37; // [rsp+48h] [rbp-10h]
  unsigned int v39; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v40; // [rsp+B0h] [rbp+58h]
  _WORD *v41; // [rsp+B8h] [rbp+60h]
  va_list va; // [rsp+B8h] [rbp+60h]
  __int64 v43; // [rsp+C0h] [rbp+68h] BYREF
  va_list va1; // [rsp+C0h] [rbp+68h]
  va_list va2; // [rsp+C8h] [rbp+70h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v41 = va_arg(va1, _WORD *);
  va_copy(va2, va1);
  v43 = va_arg(va2, _QWORD);
  v40 = a3;
  v3 = v41;
  v7 = 0;
  v39 = (unsigned __int16)v41[23];
  v8 = 0;
  v36 = 0;
  v37 = 0;
  if ( *(_DWORD *)(a2 + 1040) )
  {
    LODWORD(v43) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2923);
  }
  if ( (unsigned int)Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage() || *v3 != 5 )
  {
    v8 = *(_WORD *)(a2 + 776);
  }
  if ( v39 )
  {
    v9 = (char *)Win32AllocPoolZInit(72LL * v39, 0x65687352u);
    if ( v9 )
    {
      SpecificButtonCaps = rimHidP_GetSpecificButtonCaps(0LL, 0, v8, 0, (__int64)v9, (__int64)&v39, a3);
      v11 = v9;
      if ( SpecificButtonCaps < 0 )
      {
LABEL_56:
        Win32FreePool(v11);
        goto LABEL_58;
      }
      v12 = v39;
      if ( !v39 )
      {
        LODWORD(v43) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2954);
        v12 = v39;
      }
      if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 5) > 1 )
      {
        v13 = (_QWORD *)(a2 + 1024);
        v14 = Win32AllocPoolZInit(12LL * *(unsigned int *)(a2 + 768), 0x78647352u);
        *(_QWORD *)(a2 + 1024) = v14;
        if ( v14 )
        {
          *(_DWORD *)(a2 + 1036) = *(_DWORD *)(a2 + 768);
          if ( (unsigned int)Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage() )
          {
            for ( i = 0; i < *(_DWORD *)(a2 + 1036); *(_DWORD *)(*v13 + 4 * v20) = 1 )
            {
              ++*(_DWORD *)(a1 + 716);
              v19 = i++;
              v20 = 3 * v19;
              *(_DWORD *)(*v13 + 4 * v20 + 4) = *(_DWORD *)(a1 + 716);
            }
            if ( (*(_DWORD *)(a2 + 360) & 2) != 0 )
            {
              v21 = 0;
              v22 = v40;
              if ( v39 )
              {
                v23 = 0;
                do
                {
                  if ( !(unsigned int)IsValidParallelButton(a2, (unsigned __int16 *)&v11[72 * v21], v22) )
                  {
                    ++v23;
                  }
                  ++v21;
                }
                while ( v21 < v39 );
                v36 = v23;
              }
              goto LABEL_30;
            }
          }
          else if ( *(_DWORD *)(a2 + 24) != 7
                 || (SpecificButtonCaps = RIMValidatePTPButtons((__int64)v9, v39), SpecificButtonCaps >= 0) )
          {
            for ( j = 0; j < *(_DWORD *)(a2 + 1036); *(_DWORD *)(*v13 + 4 * v17) = 1 )
            {
              ++*(_DWORD *)(a1 + 716);
              v16 = j++;
              v17 = 3 * v16;
              *(_DWORD *)(*v13 + 4 * v17 + 4) = *(_DWORD *)(a1 + 716);
            }
          }
        }
        else
        {
          SpecificButtonCaps = -1073741668;
        }
        v22 = v40;
LABEL_30:
        if ( (unsigned int)Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage() )
        {
          if ( *(_DWORD *)(a2 + 24) == 7 )
          {
            LOWORD(v43) = v41[23];
            SpecificButtonCaps = rimHidP_GetSpecificButtonCaps(0LL, 0, 0, 0, (__int64)v11, (__int64)va1, v22);
            if ( SpecificButtonCaps >= 0 )
            {
              SpecificButtonCaps = RIMValidatePTPButtons((__int64)v11, (unsigned __int16)v43);
            }
          }
        }
        goto LABEL_53;
      }
      *(_DWORD *)(a2 + 1036) = 0;
      v24 = Win32AllocPoolZInit(12LL * v12, 0x78647352u);
      *(_QWORD *)(a2 + 1024) = v24;
      if ( v24 )
      {
        for ( k = 0; k < v39; ++k )
        {
          if ( v7 >= 2 )
          {
            break;
          }
          if ( *(_WORD *)&v9[72 * k] == 13 )
          {
            v26 = *(_WORD *)&v9[72 * k + 56];
            if ( v26 == 66 )
            {
              v37 = 1;
            }
            else if ( v26 != 69 && v26 != 60 || v7 && *(_WORD *)&v9[72 * v7 - 16] != 66 )
            {
              continue;
            }
            v27 = ++*(_DWORD *)(a1 + 716);
            v28 = v7++;
            ++*(_DWORD *)(a2 + 1036);
            *((_DWORD *)va + v28) = v27;
          }
        }
        if ( *(_DWORD *)(a2 + 1036) > v39 )
        {
          LODWORD(v43) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2994);
        }
        if ( v37 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 1024) + 4LL) = (_DWORD)v41;
          **(_DWORD **)(a2 + 1024) = RIMPbuttonToCursor(66);
          if ( v7 > 1 )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 1024) + 16LL) = HIDWORD(v41);
            *(_DWORD *)(*(_QWORD *)(a2 + 1024) + 12LL) = RIMPbuttonToCursor(v29);
          }
          goto LABEL_53;
        }
      }
      SpecificButtonCaps = -1073741668;
LABEL_53:
      *(_DWORD *)(a2 + 1040) = v39;
      IsEnabledDeviceUsage = Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage();
      v31 = *(_DWORD *)(a2 + 384);
      if ( IsEnabledDeviceUsage )
      {
        v32 = v39 - v36;
        *(_DWORD *)(a2 + 1044) = v39 - v36;
        *(_DWORD *)(a2 + 384) = v31 + v32;
      }
      else
      {
        *(_DWORD *)(a2 + 384) = *(_DWORD *)(a2 + 1040) + v31;
      }
      goto LABEL_56;
    }
  }
  SpecificButtonCaps = -1073741668;
LABEL_58:
  v33 = *(unsigned int *)(a2 + 1040);
  if ( (_DWORD)v33 )
  {
    if ( SpecificButtonCaps != -1073741668 )
    {
      v34 = Win32AllocPoolZInit(2 * v33, 0x65687352u);
      *(_QWORD *)(a2 + 816) = v34;
      if ( !v34 )
      {
        return (unsigned int)-1073741668;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)SpecificButtonCaps;
}
