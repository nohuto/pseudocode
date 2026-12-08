/*
 * XREFs of EtwpEnableDisableSpecialGuids
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpEnableDisableUMGL
 *     EtwpLogFileNameRundown
 */

__int64 __fastcall EtwpEnableDisableSpecialGuids(
        __int64 a1,
        __int64 *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        unsigned __int16 **a6,
        unsigned int a7,
        _BYTE *a8)
{
  unsigned __int8 v8; // r10
  unsigned int v9; // r13d
  unsigned int v12; // r11d
  unsigned int v13; // edx
  unsigned int *v14; // rcx
  char v15; // r15
  unsigned int v16; // ebp
  GUID **v17; // r14
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v22; // r8
  unsigned int v23; // ecx
  __int64 v25; // rax
  _DWORD *v26; // rdx
  unsigned int v27; // edx
  __int64 v28; // rax

  v8 = 1;
  v9 = a3;
  v12 = -1073741275;
  v13 = 2;
  *a8 = 1;
  if ( a4 != 2 )
  {
    v14 = 0LL;
    if ( a4 == 1 )
    {
      v15 = 1;
    }
    else
    {
      if ( a4 )
      {
        goto LABEL_12;
      }
      v15 = 0;
    }
    v16 = 0;
    v17 = &EtwpUmglProviders;
    do
    {
      v18 = *a2;
      v19 = *(_QWORD *)&(*v17)->Data1 - *a2;
      if ( !v19 )
      {
        v19 = *(_QWORD *)(*v17)->Data4 - a2[1];
      }
      if ( !v19 )
      {
        v25 = 0LL;
        if ( a7 )
        {
          v26 = (_DWORD *)a6 + 3;
          while ( *v26 != -2147483644 )
          {
            v25 = (unsigned int)(v25 + 1);
            v26 += 4;
            if ( (unsigned int)v25 >= a7 )
            {
              goto LABEL_41;
            }
          }
          v28 = 2 * v25;
          v14 = (unsigned int *)a6[v28];
          v27 = LODWORD(a6[v28 + 1]) >> 2;
        }
        else
        {
LABEL_41:
          v27 = 0;
        }
        return EtwpEnableDisableUMGL(
                 a1,
                 v15,
                 v9,
                 a5,
                 *((unsigned __int8 *)&(&EtwpUmglProviders)[2 * v16] + 8),
                 v14,
                 v27);
      }
      ++v16;
      v17 += 2;
    }
    while ( v16 < 0xA );
    v20 = *(_QWORD *)&KernelRundownGuid.Data1 - v18;
    if ( *(_QWORD *)&KernelRundownGuid.Data1 == v18 )
    {
      v20 = *(_QWORD *)KernelRundownGuid.Data4 - a2[1];
    }
    if ( v20 )
    {
      goto LABEL_12;
    }
    if ( v15 )
    {
      switch ( a5 )
      {
        case 1:
          v13 = *(unsigned __int8 *)(a1 + 4232);
          break;
        case 2:
          v13 = *(unsigned __int8 *)(a1 + 4232);
          return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, v13, v9, (unsigned __int8)v14);
        case 4:
          break;
        case 16:
          return (unsigned int)EtwpLogFileNameRundown((__int64 *)a1, v9);
        default:
          return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, v13, v9, (unsigned __int8)v14);
      }
      LOBYTE(v14) = 1;
      return (unsigned int)EtwpCheckLoggerAccessAndDoRundown(a1, v13, v9, (unsigned __int8)v14);
    }
    return 0;
  }
  v22 = *(_QWORD *)&SystemTraceControlGuid.Data1 - *a2;
  if ( *(_QWORD *)&SystemTraceControlGuid.Data1 == *a2 )
  {
    v22 = *(_QWORD *)SystemTraceControlGuid.Data4 - a2[1];
  }
  v23 = 0;
  if ( v22 || a1 != EtwpHostSiloState )
  {
LABEL_12:
    *a8 = 0;
    return v12;
  }
  if ( a5 == 1 )
  {
    return (unsigned int)EtwpCheckGuidAccessAndDoRundown(a1, 2LL, v9, v8, a6, a7);
  }
  if ( a5 == 2 )
  {
    v8 = 0;
    return (unsigned int)EtwpCheckGuidAccessAndDoRundown(a1, 2LL, v9, v8, a6, a7);
  }
  return v23;
}
