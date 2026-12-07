/*
 * XREFs of NtGdiExtEscape
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     __security_check_cookie
 *     bUMPD
 *     GreNamedEscape
 *     GreScalingDispatchEscape
 *     memmove
 *     memset_0
 *     UmfdDispatchEscape
 *     UmfdDispatchWinLogonEscape
 */

__int64 __fastcall NtGdiExtEscape(__int64 a1, char *a2, int a3, unsigned int a4, int a5, char *a6, int a7, char *a8)
{
  __int64 v8; // r14
  char *v10; // rbx
  unsigned int v11; // r13d
  char *v12; // r12
  char *v14; // rcx
  size_t v16; // r14
  char *v17; // rdi
  __int64 v18; // rax
  unsigned int v19; // eax
  int v20; // [rsp+44h] [rbp-344h]
  int v21; // [rsp+48h] [rbp-340h]
  wchar_t *Str1; // [rsp+70h] [rbp-318h]
  _OWORD v25[2]; // [rsp+80h] [rbp-308h] BYREF
  _OWORD v26[2]; // [rsp+A0h] [rbp-2E8h] BYREF
  _BYTE v27[48]; // [rsp+C0h] [rbp-2C8h] BYREF
  char v28; // [rsp+F0h] [rbp-298h] BYREF
  char v29; // [rsp+110h] [rbp-278h] BYREF
  _WORD v30[264]; // [rsp+130h] [rbp-258h] BYREF

  v8 = a3;
  v10 = 0LL;
  Str1 = 0LL;
  v11 = -1;
  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  v21 = 0;
  v20 = 0;
  v12 = 0LL;
  if ( a5 >= 0 && a7 >= 0 && a3 >= 0 && (!a1 || !a2) )
  {
    if ( gpidLogon && PsGetCurrentProcessId() == (HANDLE)gpidLogon )
    {
      UmfdDispatchWinLogonEscape((unsigned __int64)a6);
      return 0LL;
    }
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost() )
    {
      UmfdDispatchEscape(a6);
      return 0LL;
    }
    if ( !a2 )
    {
LABEL_22:
      if ( !Str1 || _wcsicmp(Str1, L"GSESC") || (int)GreScalingDispatchEscape((unsigned __int64)a6) < 0 )
      {
        if ( !a5 )
        {
          goto LABEL_42;
        }
        if ( (unsigned int)bUMPD(a1) )
        {
          if ( a5 > 32 )
          {
            v14 = &a6[a5];
            if ( (unsigned __int64)v14 > MmUserProbeAddress || v14 < a6 )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            v12 = a6;
            goto LABEL_42;
          }
        }
        else if ( a5 > 32 )
        {
          if ( a5 <= 40960000 )
          {
            v12 = (char *)Win32AllocPool((unsigned int)a5, 1886221383LL);
          }
          if ( !v12 )
          {
            goto LABEL_74;
          }
          v21 = 1;
          goto LABEL_37;
        }
        v12 = &v28;
LABEL_37:
        if ( &a6[a5] < a6 || (unsigned __int64)&a6[a5] > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v12, a6, a5);
LABEL_42:
        if ( a7 )
        {
          if ( (unsigned int)bUMPD(a1) )
          {
            v17 = a8;
            ProbeForWrite(a8, a7, 1u);
            v10 = a8;
            goto LABEL_53;
          }
          if ( a7 > 32 )
          {
            if ( a7 <= 40960000 )
            {
              v10 = (char *)Win32AllocPool((unsigned int)a7, 1886221383LL);
            }
            if ( !v10 )
            {
              goto LABEL_74;
            }
            v20 = 1;
          }
          else
          {
            v10 = &v29;
          }
          memset_0(v10, 0, a7);
        }
        v17 = a8;
LABEL_53:
        if ( v21 && v12 )
        {
          PushThreadGuardedObject((__int64)v25, (__int64)v12, (__int64)Win32FreePool);
        }
        if ( v20 && v10 )
        {
          PushThreadGuardedObject((__int64)v26, (__int64)v10, (__int64)Win32FreePool);
        }
        v18 = SGDGetSessionState(v14);
        EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v27, *(struct Gre::Full::SESSION_GLOBALS **)(v18 + 32));
        if ( Str1 )
        {
          v19 = GreNamedEscape(Str1, a4, a5, (int *)v12, a7, (__int64)v10);
        }
        else
        {
          v19 = GreExtEscape(a1, a4, a5, v12, a7, v10);
        }
        v11 = v19;
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v27);
        if ( v21 && v12 )
        {
          PopThreadGuardedObject((__int64)v25);
        }
        if ( v20 && v10 )
        {
          PopThreadGuardedObject((__int64)v26);
        }
        if ( a7 && v10 != v17 )
        {
          if ( (unsigned __int64)&v17[a7] > MmUserProbeAddress || &v17[a7] <= v17 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v17, v10, a7);
        }
        goto LABEL_74;
      }
      return 0LL;
    }
    if ( (int)v8 <= 260 )
    {
      Str1 = v30;
      v16 = 2 * v8;
      if ( &a2[v16] < a2 || (unsigned __int64)&a2[v16] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v30, a2, v16);
      v30[v16 / 2] = 0;
      goto LABEL_22;
    }
  }
LABEL_74:
  if ( v20 && v10 )
  {
    Win32FreePool(v10);
  }
  if ( v21 )
  {
    if ( v12 )
    {
      Win32FreePool(v12);
    }
  }
  return v11;
}
