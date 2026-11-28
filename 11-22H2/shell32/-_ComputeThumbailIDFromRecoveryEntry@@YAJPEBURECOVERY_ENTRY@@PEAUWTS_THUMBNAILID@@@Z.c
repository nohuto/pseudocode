/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18008BB50
 * Callers:
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18000EA34 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18000FA4C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18008B3C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18008C040 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     GetGlobalAssocCounter @ 0x18008C134 (GetGlobalAssocCounter.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall _ComputeThumbailIDFromRecoveryEntry(const struct RECOVERY_ENTRY *a1, struct WTS_THUMBNAILID *a2)
{
  unsigned __int8 *v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  int Value; // esi
  char v16; // di
  LSTATUS ValueW; // eax
  bool v18; // sf
  LSTATUS v19; // eax
  bool v20; // sf
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r10
  __int64 result; // rax
  const unsigned __int8 *v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // r11
  unsigned __int64 v29; // rax
  __int64 v30; // r11
  unsigned __int64 v31; // rbx
  int pvData; // [rsp+40h] [rbp-48h] BYREF
  int v33; // [rsp+44h] [rbp-44h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-40h] BYREF
  DWORD v35; // [rsp+4Ch] [rbp-3Ch] BYREF

  if ( (*(_WORD *)a1 & 3) == 1 )
  {
    v4 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&v4[2 * v5] );
      v6 = 0x95E729BA2C37FD21uLL;
      v7 = 2 * v5;
      if ( v7 )
      {
        v8 = v7;
        do
        {
          v6 ^= *v4++ + (v6 >> 2) + 2080 * v6;
          --v8;
        }
        while ( v8 );
      }
      v9 = v6 ^ ((v6 >> 2) + 2080 * v6 + *((unsigned __int8 *)a1 + 16));
      v10 = ((v9 >> 2) + 2080 * v9 + *((unsigned __int8 *)a1 + 17)) ^ v9;
      v11 = ((v10 >> 2) + 2080 * v10 + *((unsigned __int8 *)a1 + 18)) ^ v10;
      v12 = ((v11 >> 2) + 2080 * v11 + *((unsigned __int8 *)a1 + 19)) ^ v11;
      v13 = v12 ^ (*(unsigned __int8 *)a1 + (v12 >> 2) + 2080 * v12);
      v14 = (*((unsigned __int8 *)a1 + 1) + (v13 >> 2) + 2080 * v13) ^ v13;
      Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
      if ( Value == dword_1808246C8 )
        goto LABEL_17;
      pcbData = 4;
      v16 = 0;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"GlobalAssocChangedCounter",
                 0x10u,
                 0LL,
                 &pvData,
                 &pcbData);
      v18 = ValueW < 0;
      if ( ValueW > 0 )
        v18 = 1;
      if ( !v18 )
      {
        v16 = 1;
        dword_1808246C4 = pvData;
      }
      v35 = 4;
      v19 = RegGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"GlobalAssocChangedCounter",
              0x10u,
              0LL,
              &v33,
              &v35);
      v20 = v19 < 0;
      if ( v19 > 0 )
        v20 = 1;
      if ( v20 )
      {
        if ( !v16 )
        {
LABEL_17:
          v21 = v14 ^ ((unsigned __int8)(dword_1808246C4 + dword_1808246C0) + (v14 >> 2) + 2080 * v14);
          v22 = ((v21 >> 2) + 2080 * v21 + (unsigned __int8)((unsigned __int16)(dword_1808246C4 + dword_1808246C0) >> 8)) ^ v21;
          v23 = ((v22 >> 2) + 2080 * v22 + (unsigned __int8)((unsigned int)(dword_1808246C4 + dword_1808246C0) >> 16)) ^ v22;
          v24 = ((v23 >> 2) + 2080 * v23 + ((unsigned __int64)(unsigned int)(dword_1808246C4 + dword_1808246C0) >> 24)) ^ v23;
LABEL_18:
          *(_QWORD *)a2->rgbKey = v24;
          result = 0LL;
          *(_QWORD *)&a2->rgbKey[8] = 0LL;
          return result;
        }
      }
      else
      {
        dword_1808246C0 = v33;
      }
      dword_1808246C8 = Value;
      goto LABEL_17;
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    v26 = (const unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v26 )
    {
      v27 = CalculateHashKey(0x95E729BA2C37FD21uLL, v26, *((unsigned __int16 *)a1 + 8));
      v29 = CalculateHashKey(v27, (const unsigned __int8 *)(v28 + 16), 2u);
      v31 = CalculateHashKey(v29, (const unsigned __int8 *)(v30 + 18), 2u);
      pcbData = GetGlobalAssocCounter();
      v24 = CalculateHashKey(v31, (const unsigned __int8 *)&pcbData, 4u);
      goto LABEL_18;
    }
  }
  return 2147942487LL;
}
