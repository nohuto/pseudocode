/*
 * XREFs of ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 * Callers:
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbIsPointInPenDeadzone
 * Callees:
 *     ?_ClearDeadzoneAreas@RIMDeadzone@@AEAAXXZ
 *     ?_GetAngle@RIMDeadzone@@CAKUtagPOINT@@0@Z
 *     ?_InitializeLeftHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?_InitializeRightHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?_IsAngleWithinRange@RIMDeadzone@@CAHKKUtagRIMDEADZONE_RANGE@@@Z
 *     _lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()
 *     ConvertPointCoordinates
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMDeadzone::IsInDeadzone(
        RIMDeadzone *this,
        const struct DEVICE_OUTPUT_CONFIG *a2,
        const struct tagPOINTER_INFO *a3,
        const struct DEVICE_OUTPUT_CONFIG *a4,
        const struct tagPOINTER_INFO *a5,
        enum tagHANDEDNESS a6)
{
  enum tagHANDEDNESS v9; // ebx
  unsigned int v10; // r13d
  int v11; // eax
  LONG y; // r12d
  LONG x; // esi
  LONG v14; // edi
  LONG v15; // ebx
  __int64 v16; // rcx
  int v17; // r12d
  __int64 v18; // rdi
  unsigned int v19; // r12d
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // esi
  const struct DEVICE_OUTPUT_CONFIG *v25; // rbx
  __int64 v26; // r9
  int v27; // r8d
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  LONG v30; // ecx
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  int v33; // eax
  __int64 v34; // rcx
  int v35; // ebx
  int v36; // edi
  int v37; // esi
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  struct tagPOINT v45; // [rsp+38h] [rbp-59h] BYREF
  int v46[2]; // [rsp+40h] [rbp-51h] BYREF
  __int128 v47; // [rsp+48h] [rbp-49h]
  __int64 v48; // [rsp+58h] [rbp-39h] BYREF
  __int128 v49; // [rsp+68h] [rbp-29h] BYREF
  POINT *p_ptPixelLocation; // [rsp+78h] [rbp-19h]
  POINT *v51; // [rsp+80h] [rbp-11h]
  __int128 v52; // [rsp+88h] [rbp-9h] BYREF
  int v53[16]; // [rsp+98h] [rbp+7h] BYREF
  struct tagPOINT v54; // [rsp+F0h] [rbp+5Fh] BYREF
  const struct tagPOINTER_INFO *v55; // [rsp+F8h] [rbp+67h]
  const struct DEVICE_OUTPUT_CONFIG *v56; // [rsp+100h] [rbp+6Fh]

  v56 = a4;
  v55 = a3;
  if ( *((_QWORD *)a2 + 9) == *((_QWORD *)a4 + 9) )
  {
    v9 = a6;
    v10 = 0;
    if ( *((_DWORD *)this + 4) )
    {
      if ( a6 == *(_DWORD *)this )
      {
        goto LABEL_10;
      }
    }
    if ( *((_QWORD *)this + 3) )
    {
      RIMDeadzone::_ClearDeadzoneAreas(this);
    }
    v11 = v9 ? RIMDeadzone::_InitializeRightHandedDeadzone(this) : RIMDeadzone::_InitializeLeftHandedDeadzone(this);
    if ( v11 >= 0 )
    {
LABEL_10:
      y = a3->ptPixelLocation.y;
      x = a3->ptPixelLocation.x;
      p_ptPixelLocation = &a3->ptPixelLocation;
      v45 = (struct tagPOINT)__PAIR64__(y, x);
      v14 = a5->ptPixelLocation.y;
      v15 = a5->ptPixelLocation.x;
      v51 = &a5->ptPixelLocation;
      v54 = (struct tagPOINT)__PAIR64__(v14, v15);
      v54.x = RIMDeadzone::_GetAngle((struct tagPOINT)__PAIR64__(y, x), (struct tagPOINT)__PAIR64__(v14, v15));
      v17 = (y - v14) * (y - v14);
      v18 = 0LL;
      v19 = (x - v15) * (x - v15) + v17;
      if ( *((_DWORD *)this + 8) )
      {
        while ( 1 )
        {
          v20 = *((_QWORD *)this + 3);
          *(_QWORD *)&v47 = 3 * v18;
          v21 = *(_QWORD *)(v20 + 24 * v18);
          v22 = SGDGetUserSessionState(v16);
          if ( RIMDeadzone::_IsAngleWithinRange(v54.x, *(_DWORD *)(v22 + 464), v21) )
          {
            v23 = *((_QWORD *)this + 3);
            v24 = 0;
            v16 = v47;
            if ( *(_DWORD *)(v23 + 8 * v47 + 16) )
            {
              break;
            }
          }
LABEL_17:
          v18 = (unsigned int)(v18 + 1);
          if ( (unsigned int)v18 >= *((_DWORD *)this + 8) )
          {
            goto LABEL_20;
          }
        }
        v25 = v56;
        while ( 1 )
        {
          v26 = *(_QWORD *)(v23 + 8 * v16 + 8);
          v27 = *((_DWORD *)v25 + 5);
          v28 = *(_OWORD *)((char *)v25 + 4);
          v29 = *(_OWORD *)((char *)v25 + 20);
          v45.y = *((_DWORD *)v25 + 6);
          v46[1] = v45.y;
          v30 = v27 + *(_DWORD *)(v26 + 8LL * v24);
          v48 = 0LL;
          v45.x = v30;
          v46[0] = v27 + *(_DWORD *)(v26 + 8LL * v24 + 4);
          v49 = v28;
          v52 = v29;
          ConvertPointCoordinates(*(_QWORD *)&v45, (int *)&v52, (int *)&v49, &v48);
          v31 = *(_OWORD *)((char *)v25 + 4);
          v32 = *(_OWORD *)((char *)v25 + 20);
          *(_QWORD *)&v49 = 0LL;
          v52 = v31;
          *(_OWORD *)v53 = v32;
          ConvertPointCoordinates(*(__int64 *)v46, v53, (int *)&v52, &v49);
          v33 = *((_DWORD *)v25 + 1);
          v16 = (unsigned int)((v48 - v33) * (v48 - v33));
          if ( v19 >= (unsigned int)v16 && v19 < ((int)v49 - v33) * ((int)v49 - v33) )
          {
            break;
          }
          v23 = *((_QWORD *)this + 3);
          ++v24;
          v16 = v47;
          if ( v24 >= *(_DWORD *)(v23 + 8 * v47 + 16) )
          {
            goto LABEL_17;
          }
        }
        v10 = 1;
      }
LABEL_20:
      v47 = *(_OWORD *)((char *)a2 + 20);
      if ( *(_DWORD *)(SGDGetUserSessionState(v16) + 464) == 90 || *(_DWORD *)(SGDGetUserSessionState(v34) + 464) == 270 )
      {
        v37 = *((_DWORD *)a2 + 6);
        v36 = *((_DWORD *)a2 + 8);
        v35 = *((_DWORD *)a2 + 7);
      }
      else
      {
        v35 = HIDWORD(v47);
        v36 = DWORD2(v47);
        v37 = v47;
      }
      v38 = SGDGetUserSessionState(v34);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        *(unsigned int *)(v38 + 464),
        &v54,
        (int *)&v55->ptHimetricLocation,
        (__int64)a2 + 20,
        *(_DWORD *)(v38 + 464));
      v40 = SGDGetUserSessionState(v39);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        *(unsigned int *)(v40 + 464),
        &v45,
        (int *)p_ptPixelLocation,
        (__int64)a2 + 4,
        *(_DWORD *)(v40 + 464));
      v42 = SGDGetUserSessionState(v41);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        *(unsigned int *)(v42 + 464),
        v46,
        (int *)v51,
        (__int64)v56 + 4,
        *(_DWORD *)(v42 + 464));
      if ( v10 || *(_DWORD *)(SGDGetUserSessionState(v43) + 28) == 6 )
      {
        return v10;
      }
      if ( a6 == HANDEDNESS_RIGHT )
      {
        if ( v54.y > v35 - 1000 && v45.x >= v46[0] )
        {
          return 1;
        }
        if ( v54.x <= v36 - 530 )
        {
          return v10;
        }
      }
      else
      {
        if ( a6 )
        {
          LODWORD(v56) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 840);
        }
        if ( v54.y > v35 - 1000 && v45.x <= v46[0] )
        {
          return 1;
        }
        if ( v54.x >= v37 + 530 )
        {
          return v10;
        }
      }
      if ( v45.y >= v46[1] )
      {
        return 1;
      }
      return v10;
    }
  }
  return 0LL;
}
