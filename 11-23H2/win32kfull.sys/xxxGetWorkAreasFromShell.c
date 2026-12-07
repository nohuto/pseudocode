/*
 * XREFs of ?xxxGetWorkAreasFromShell@@YA_NXZ
 * Callers:
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?UpdateCurrent@CTopologyManager@@SAXXZ
 *     ?xxxDisplayChangedHandler@CallShell@@YA_NPEAU_SYNC_DISPLAY_CHANGE_DATA@@@Z
 *     __security_check_cookie
 *     IntersectRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddddddddddS
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddddddd
 */

char xxxGetWorkAreasFromShell(void)
{
  unsigned int v0; // r14d
  __int64 v1; // r8
  char v2; // bl
  char v3; // dl
  const GUID *v4; // r9
  struct _SYNC_DISPLAY_CHANGE_DATA *v5; // rdx
  __int64 i; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  char v9; // dl
  char v10; // dl
  __int64 v11; // r9
  char v13; // r10
  char v14; // dl
  char v15; // r13
  unsigned int v16; // r12d
  unsigned __int64 v17; // r15
  _DWORD *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // r14
  char v21; // dl
  __int64 v22; // rdx
  int v23; // r9d
  char v24; // dl
  __int64 v25; // rcx
  char v26; // r10
  unsigned __int16 *v27; // rdi
  __int64 v28; // rax
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  char v33; // dl
  char v34; // r8
  USHORT v35; // ax
  UNICODE_STRING v36; // xmm0
  __int64 v37; // rcx
  int v38; // eax
  char v39; // dl
  char v40; // r10
  __int64 v41; // [rsp+28h] [rbp-110h]
  __int64 MessageFlags; // [rsp+30h] [rbp-108h]
  __int64 v43; // [rsp+38h] [rbp-100h]
  LPGUID MessageGuid; // [rsp+40h] [rbp-F8h]
  __int64 v45; // [rsp+48h] [rbp-F0h]
  __int64 v46; // [rsp+50h] [rbp-E8h]
  __int64 v47; // [rsp+58h] [rbp-E0h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-80h] BYREF
  _DWORD v49[6]; // [rsp+C8h] [rbp-70h] BYREF
  unsigned __int16 v50[596]; // [rsp+E0h] [rbp-58h] BYREF
  int v51; // [rsp+588h] [rbp+450h] BYREF
  _BYTE v52[324]; // [rsp+58Ch] [rbp+454h] BYREF
  size_t v53[65]; // [rsp+6D0h] [rbp+598h] BYREF
  WCHAR SourceString[32]; // [rsp+8D8h] [rbp+7A0h] BYREF

  v0 = *(_DWORD *)*gpDispInfo;
  if ( v0 > 4 )
  {
    v0 = 4;
  }
  memset_0(v49, 0, 0x4B4uLL);
  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = &WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids;
  LOBYTE(v1) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v1,
      (__int64)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
      4u,
      7u,
      0xFu,
      (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
  }
  v5 = 0LL;
  v49[0] = 0;
  for ( i = *(_QWORD *)(gpDispInfo + 104LL); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(i + 40) + 24LL) & 1) != 0 )
    {
      if ( (unsigned int)v5 >= v0 )
      {
        v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        LOBYTE(v1) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v45) = *(_DWORD *)*gpDispInfo;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v13,
            v1,
            gFullLog,
            2u,
            7u,
            0x10u,
            (GUID *)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
            v45);
        }
        break;
      }
      v7 = 300LL * (unsigned int)v5;
      *(_DWORD *)&v50[v7 / 2 + 130] = *(_DWORD *)i;
      *(_DWORD *)&v50[v7 / 2 + 128] = i == *(_QWORD *)(gpDispInfo + 96LL);
      v49[v7 / 4 + 5] = *(unsigned __int16 *)(*(_QWORD *)(i + 40) + 60LL);
      *(_OWORD *)&v49[v7 / 4 + 1] = *(_OWORD *)(*(_QWORD *)(i + 40) + 28LL);
      *(_OWORD *)&v50[v7 / 2 + 132] = *(_OWORD *)(*(_QWORD *)(i + 40) + 44LL);
      memset_0(v52, 0, 0x344uLL);
      v8 = *(_QWORD *)(i + 80);
      v51 = 840;
      DestinationString = 0LL;
      if ( !(unsigned int)DrvGetHdevName(v8, (__int64)SourceString)
        || (RtlInitUnicodeString(&DestinationString, SourceString),
            LODWORD(MessageFlags) = 0,
            LODWORD(v41) = 1,
            (int)DrvEnumDisplayDevices((__int64)&DestinationString, 0LL, 0LL, (__int64)&v51, v41, MessageFlags) < 0)
        || RtlStringCchCopyW(&v50[v7 / 2], 0x80uLL, v53) < 0 )
      {
        v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 2u;
        if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v45 = *(_QWORD *)(i + 80);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            17,
            2u,
            7u,
            0x11u,
            (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
        }
      }
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      LOBYTE(v1) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_ddddddddddS(
          WPP_GLOBAL_Control->Logger,
          v10,
          v1,
          (__int64)v4,
          v41,
          MessageFlags,
          v43,
          (int)MessageGuid,
          v49[0],
          v49[v7 / 4 + 1],
          v49[v7 / 4 + 2],
          v49[v7 / 4 + 3],
          v49[v7 / 4 + 4],
          *(_DWORD *)&v50[v7 / 2 + 132],
          *(_DWORD *)&v50[v7 / 2 + 134],
          *(_DWORD *)&v50[v7 / 2 + 136],
          *(_DWORD *)&v50[v7 / 2 + 138],
          v49[v7 / 4 + 5],
          (const char *)&v50[v7 / 2]);
      }
      v5 = (struct _SYNC_DISPLAY_CHANGE_DATA *)(unsigned int)++v49[0];
    }
  }
  if ( CallShell::xxxDisplayChangedHandler((CallShell *)v49, v5, v1, (int)v4) )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v11,
        4u,
        7u,
        0x14u,
        (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
    }
    v15 = 0;
    v16 = 0;
    if ( !v49[0] )
    {
      return v15;
    }
    while ( 1 )
    {
      v17 = 300LL * v16;
      v18 = &v49[v17 / 4 + 1];
      v19 = ValidateHmonitorNoRip((unsigned int)v49[v17 / 4 + 71]);
      v20 = v19;
      if ( !v19 )
      {
        v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v21 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v21,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            21,
            3u,
            7u,
            0x15u,
            (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
            (unsigned int)v18[70]);
        }
        goto LABEL_72;
      }
      v22 = *(_QWORD *)(v19 + 40);
      v23 = *(unsigned __int16 *)(v22 + 60);
      if ( v23 != v18[4] )
      {
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v24 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v47) = v23;
          LODWORD(v46) = v18[4];
          WPP_RECORDER_AND_TRACE_SF_qdd(
            WPP_GLOBAL_Control->Logger,
            v24,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            3u,
            7u,
            0x16u,
            (GUID *)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
            (unsigned int)v18[70],
            v46,
            v47);
        }
        goto LABEL_72;
      }
      v25 = *(_QWORD *)v18 - *(_QWORD *)(v22 + 28);
      if ( *(_QWORD *)v18 == *(_QWORD *)(v22 + 28) )
      {
        v25 = *((_QWORD *)v18 + 1) - *(_QWORD *)(v22 + 36);
      }
      if ( v25 )
      {
        v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v40 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qdddddddd(
            WPP_GLOBAL_Control->Logger,
            v40,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            3u,
            7u,
            0x17u,
            (GUID *)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
        }
        goto LABEL_72;
      }
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v26 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = (unsigned __int16 *)(v18 + 71);
        WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
          WPP_GLOBAL_Control->Logger,
          v26,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          v41,
          MessageFlags,
          v43,
          (__int64)MessageGuid);
      }
      else
      {
        v27 = &v50[v17 / 2 + 132];
      }
      DestinationString = 0LL;
      if ( IsRectEmptyInl((const struct tagRECT *)v27)
        || !IntersectRect((LPRECT)&DestinationString, (const RECT *)&v49[v17 / 4 + 1], (const RECT *)v27) )
      {
        goto LABEL_126;
      }
      v28 = *(_QWORD *)v27;
      v29 = (char *)(*(_QWORD *)&DestinationString.Length - *(_QWORD *)v27);
      if ( *(_QWORD *)&DestinationString.Length == *(_QWORD *)v27 )
      {
        v29 = (char *)DestinationString.Buffer - *((_QWORD *)v27 + 1);
      }
      if ( v29 )
      {
LABEL_126:
        v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        if ( v39 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
            2u,
            7u,
            0x19u,
            (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
        }
        goto LABEL_72;
      }
      v30 = *(_QWORD *)(v20 + 40);
      v31 = *(_QWORD *)(v30 + 44) - v28;
      if ( !v31 )
      {
        v31 = *(_QWORD *)(v30 + 52) - *((_QWORD *)v27 + 1);
      }
      if ( v31 )
      {
        v36 = *(UNICODE_STRING *)(v30 + 44);
        *(_DWORD *)(v30 + 44) = v28;
        v15 = 1;
        v37 = *(_QWORD *)(v20 + 40);
        v38 = *((_DWORD *)v27 + 1);
        DestinationString = v36;
        *(_DWORD *)(v37 + 48) = v38;
        *(_DWORD *)(*(_QWORD *)(v20 + 40) + 52LL) = *((_DWORD *)v27 + 2);
        *(_DWORD *)(*(_QWORD *)(v20 + 40) + 56LL) = *((_DWORD *)v27 + 3);
        v32 = WPP_GLOBAL_Control;
        v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v33 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_72;
        }
        v35 = 27;
      }
      else
      {
        v32 = WPP_GLOBAL_Control;
        v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v33 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_72;
        }
        v35 = 26;
      }
      WPP_RECORDER_AND_TRACE_SF_(
        v32->Logger,
        v33,
        v34,
        (__int64)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
        4u,
        7u,
        v35,
        (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
LABEL_72:
      if ( ++v16 >= v49[0] )
      {
        if ( v15 )
        {
          CTopologyManager::UpdateCurrent();
        }
        return v15;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v2 = 0;
  }
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v11,
      4u,
      7u,
      0x13u,
      (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
  }
  return 0;
}
