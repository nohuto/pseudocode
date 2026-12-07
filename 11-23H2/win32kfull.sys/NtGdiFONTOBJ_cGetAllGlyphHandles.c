/*
 * XREFs of NtGdiFONTOBJ_cGetAllGlyphHandles
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     Feature_123626811__private_IsEnabledDeviceUsage
 *     FONTOBJ_cGetAllGlyphHandles
 *     PALLOCMEM
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiFONTOBJ_cGetAllGlyphHandles(__int64 a1, char *a2)
{
  ULONG v4; // esi
  HGLYPH *v5; // rbx
  ULONG v6; // edi
  struct _W32THREAD *ThreadWin32Thread; // rax
  FONTOBJ *v8; // rax
  FONTOBJ *v9; // r14
  ULONG AllGlyphHandles; // eax
  int IsEnabledDeviceUsage; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  _BYTE v15[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]

  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15, ThreadWin32Thread);
  if ( !v16 )
  {
    goto LABEL_18;
  }
  v8 = (FONTOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>(v16, a1);
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_18;
  }
  if ( a2 )
  {
    AllGlyphHandles = FONTOBJ_cGetAllGlyphHandles(v8, 0LL);
    v4 = AllGlyphHandles;
    if ( AllGlyphHandles )
    {
      if ( AllGlyphHandles > 0x9C4000 )
      {
        goto LABEL_18;
      }
      IsEnabledDeviceUsage = Feature_123626811__private_IsEnabledDeviceUsage();
      v12 = 4 * v4;
      if ( IsEnabledDeviceUsage )
      {
        v13 = PALLOCMEM(v12, 1886221639LL);
        goto LABEL_10;
      }
      if ( (_DWORD)v12 )
      {
        v13 = Win32AllocPool(v12, 1886221639LL);
LABEL_10:
        v5 = (HGLYPH *)v13;
      }
    }
  }
  v6 = FONTOBJ_cGetAllGlyphHandles(v9, v5);
  if ( v6 && a2 )
  {
    if ( v5 )
    {
      if ( !(unsigned int)bSafeCopyBits(a2, v5, 4 * v4) )
      {
        v6 = 0;
      }
      goto LABEL_17;
    }
  }
  else if ( v5 )
  {
LABEL_17:
    Win32FreePool(v5);
  }
LABEL_18:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
  return v6;
}
