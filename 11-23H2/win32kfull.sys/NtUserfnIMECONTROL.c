/*
 * XREFs of NtUserfnIMECONTROL
 * Callers:
 *     <none>
 * Callees:
 *     ?ProbeAndCaptureSoftKbdData@@YAPEAUtagSOFTKBDDATA@@PEAU1@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

__int64 __fastcall NtUserfnIMECONTROL(__int64 a1, int a2, unsigned __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  struct tagSOFTKBDDATA *v10; // rsi
  struct tagSOFTKBDDATA *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int128 *v14; // rax
  ULONG64 v16; // [rsp+30h] [rbp-128h]
  __int128 v17; // [rsp+48h] [rbp-110h] BYREF
  __int64 v18; // [rsp+58h] [rbp-100h]
  __int128 v19; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v20; // [rsp+78h] [rbp-E0h]
  int v21; // [rsp+80h] [rbp-D8h]
  __int128 v22; // [rsp+88h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+98h] [rbp-C0h]
  _OWORD v24[5]; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+100h] [rbp-58h]
  int v26; // [rsp+108h] [rbp-50h]

  v22 = 0LL;
  v23 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  memset_0(v24, 0, 0x5CuLL);
  v16 = a4;
  v17 = 0LL;
  v18 = 0LL;
  v10 = 0LL;
  PtiCurrentShared();
  if ( a2 != 643 || a3 > 0x22 )
  {
    return 0LL;
  }
  if ( a3 > 0x18 )
  {
    goto LABEL_35;
  }
  switch ( (_DWORD)a3 )
  {
    case 7:
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 31) = *(_BYTE *)(a4 + 31);
      goto LABEL_34;
    case 8:
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v22 = *(_OWORD *)a4;
      v23 = *(_OWORD *)(a4 + 16);
      v14 = &v22;
      goto LABEL_30;
    case 9:
LABEL_24:
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 91) = *(_BYTE *)(a4 + 91);
LABEL_34:
      v10 = 0LL;
      goto LABEL_35;
    case 0xA:
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v24[0] = *(_OWORD *)a4;
      v24[1] = *(_OWORD *)(a4 + 16);
      v24[2] = *(_OWORD *)(a4 + 32);
      v24[3] = *(_OWORD *)(a4 + 48);
      v24[4] = *(_OWORD *)(a4 + 64);
      v25 = *(_QWORD *)(a4 + 80);
      v26 = *(_DWORD *)(a4 + 88);
      v14 = v24;
      goto LABEL_30;
    case 0xB:
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      *(_BYTE *)a4 = *(_BYTE *)a4;
      *(_BYTE *)(a4 + 27) = *(_BYTE *)(a4 + 27);
      goto LABEL_34;
    case 0xC:
      if ( a4 >= MmUserProbeAddress )
      {
        a4 = MmUserProbeAddress;
      }
      v19 = *(_OWORD *)a4;
      v20 = *(_QWORD *)(a4 + 16);
      v21 = *(_DWORD *)(a4 + 24);
      v14 = &v19;
LABEL_30:
      v13 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, __int128 *, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
              a1,
              643LL,
              a3,
              v14,
              a5);
      goto LABEL_36;
    case 0x11:
      goto LABEL_24;
  }
  if ( (_DWORD)a3 != 24 )
  {
LABEL_35:
    v13 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, ULONG64, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
            a1,
            643LL,
            a3,
            v16,
            a5);
    goto LABEL_36;
  }
  v11 = ProbeAndCaptureSoftKbdData((struct tagSOFTKBDDATA *)a4);
  v10 = v11;
  if ( !v11 )
  {
    return 0LL;
  }
  PushW32ThreadLock((__int64)v11, &v17, (__int64)Win32FreePool);
  v13 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64, struct tagSOFTKBDDATA *, __int64))mpFnidPfn[(a6 + 6) & 0x1F])(
          a1,
          643LL,
          a3,
          v10,
          a5);
LABEL_36:
  v12 = v13;
  if ( v10 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v17);
  }
  return v12;
}
