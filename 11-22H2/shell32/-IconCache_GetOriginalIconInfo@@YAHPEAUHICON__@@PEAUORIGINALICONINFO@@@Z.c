/*
 * XREFs of ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x18000DD50
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180010138 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IconCache_GetOriginalIconInfo(HICON a1, struct ORIGINALICONINFO *a2)
{
  HICON *v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 result; // rax
  _OWORD *v12; // rdx
  __int128 v13; // xmm1
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    v6 = 0;
    v4 = (HICON *)&g_rgeh;
    v7 = 4LL;
    while ( *v4 != a1 )
    {
      ++v6;
      v4 += 67;
      if ( v6 >= 4 )
        goto LABEL_5;
    }
    v12 = (_OWORD *)((char *)&g_rgeh + 536 * (int)v6 + 8);
    do
    {
      *(_OWORD *)a2 = *v12;
      *((_OWORD *)a2 + 1) = v12[1];
      *((_OWORD *)a2 + 2) = v12[2];
      *((_OWORD *)a2 + 3) = v12[3];
      *((_OWORD *)a2 + 4) = v12[4];
      *((_OWORD *)a2 + 5) = v12[5];
      *((_OWORD *)a2 + 6) = v12[6];
      a2 = (struct ORIGINALICONINFO *)((char *)a2 + 128);
      v13 = v12[7];
      v12 += 8;
      *((_OWORD *)a2 - 1) = v13;
      --v7;
    }
    while ( v7 );
    result = 1LL;
    *(_OWORD *)a2 = *v12;
  }
  else
  {
LABEL_5:
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( v9 >= 48 )
        break;
      v10 = Global_WindowsStorage_Untyped_rgshil(v5, v4);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v9 + v10))(
             *(_QWORD *)(v9 + v10),
             &GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad,
             &v14) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, HICON, char *))(*(_QWORD *)v14 + 72LL))(
                v14,
                a1,
                (char *)a2 + 520) )
          v8 = 2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v9 += 8LL;
    }
    while ( !v8 );
    return v8;
  }
  return result;
}
