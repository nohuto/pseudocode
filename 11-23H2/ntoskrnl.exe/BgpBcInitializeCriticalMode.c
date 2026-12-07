/*
 * XREFs of BgpBcInitializeCriticalMode
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     BcpFindMessage
 *     BcpGetMaxResourceProfile
 *     BcpGetProgressMessages
 *     BgpDisplayCharacterDestroyContext
 *     BgpDisplayCharacterGetContext
 *     BgpFoDetermineFontInformation
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     RtlInitUnicodeString
 */

__int64 __fastcall BgpBcInitializeCriticalMode(__int64 a1, int a2)
{
  int v3; // eax
  WCHAR *v4; // rbx
  const wchar_t *Message; // rax
  const wchar_t *v6; // rax
  const wchar_t *v7; // rax
  const wchar_t *v8; // rax
  const wchar_t *v9; // rax
  const wchar_t *v10; // rax
  const wchar_t *v11; // rax
  const wchar_t *v12; // rax
  const wchar_t *v13; // rax
  const wchar_t *v14; // rax
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  const wchar_t *v17; // rax
  const wchar_t *v18; // rax
  int ProgressMessages; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  unsigned int *v23; // rdi
  __int64 v24; // r14
  unsigned int *v25; // rsi
  __int64 v26; // rdi
  __int64 Memory; // rax
  __int64 v29; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-38h] BYREF
  int v31; // [rsp+40h] [rbp-30h]
  __int128 v32; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v33[2]; // [rsp+58h] [rbp-18h] BYREF
  __int128 v34; // [rsp+60h] [rbp-10h] BYREF
  PCWSTR v35; // [rsp+A0h] [rbp+30h] BYREF
  PCWSTR SourceString; // [rsp+B0h] [rbp+40h] BYREF
  PCWSTR v37; // [rsp+B8h] [rbp+48h] BYREF

  v29 = 0LL;
  v35 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v3 = *(_DWORD *)(a1 + 120);
  v32 = 0LL;
  v34 = 0LL;
  if ( (v3 & 0x400000) != 0 )
  {
    dword_140C0E4B0 |= 0x400000u;
  }
  else
  {
    if ( (v3 & 0x2000000) != 0 )
    {
      BcpDisplayParameters = 1;
    }
    v4 = 0LL;
    SourceString = 0LL;
    v37 = 0LL;
    if ( a2 != -1 )
    {
      Message = BcpFindMessage(0xC1008001);
      RtlInitUnicodeString(&stru_140C70B40, Message);
      v6 = BcpFindMessage(0xC1008008);
      RtlInitUnicodeString(&stru_140C70B60, v6);
      v7 = BcpFindMessage(0x41008009u);
      RtlInitUnicodeString(&stru_140C70B70, v7);
      v8 = BcpFindMessage(0x41008010u);
      RtlInitUnicodeString(&stru_140C70B80, v8);
      v9 = BcpFindMessage(0x41008011u);
      RtlInitUnicodeString(&stru_140C70B90, v9);
      v10 = BcpFindMessage(0xC1008003);
      RtlInitUnicodeString(&stru_140C70B50, v10);
      v11 = BcpFindMessage(0x41008014u);
      RtlInitUnicodeString(&stru_140C70BE0, v11);
      v12 = BcpFindMessage(0x41008015u);
      RtlInitUnicodeString(&stru_140C70BF0, v12);
      v13 = BcpFindMessage(0x41008016u);
      RtlInitUnicodeString(&stru_140C70C00, v13);
      v14 = BcpFindMessage(0x41008018u);
      RtlInitUnicodeString(&stru_140C70C10, v14);
      v15 = BcpFindMessage(0x41008017u);
      RtlInitUnicodeString(&stru_140C70C20, v15);
      v16 = BcpFindMessage(0x41008019u);
      RtlInitUnicodeString(&stru_140C70C30, v16);
      v17 = BcpFindMessage(0x41008020u);
      RtlInitUnicodeString(&stru_140C70C40, v17);
      v18 = BcpFindMessage(0x41008021u);
      RtlInitUnicodeString(&stru_140C70C50, v18);
      if ( (int)BcpGetProgressMessages(0xC1008012, &SourceString, &v35) >= 0 )
      {
        RtlInitUnicodeString(&stru_140C70BA0, SourceString);
        RtlInitUnicodeString(&stru_140C70BB0, v35);
        ProgressMessages = BcpGetProgressMessages(0xC1008013, &v37, &v35);
        v4 = (WCHAR *)v37;
        if ( ProgressMessages >= 0 )
        {
          RtlInitUnicodeString(&stru_140C70BC0, v37);
          RtlInitUnicodeString(&stru_140C70BD0, v35);
          if ( *BcpFindMessage(0x41008006u) == 48 )
          {
            dword_140C0E4B0 |= 0x20000u;
          }
          v22 = *(_DWORD *)(a1 + 120) & 0x10000000;
          v33[1] = -1;
          v23 = dword_140C0B5A0;
          v33[0] = v22 != 0 ? -14389468 : -16761454;
LABEL_10:
          v24 = 0LL;
          v25 = v23;
          while ( (int)BgpFoDetermineFontInformation(
                         *v25,
                         v20,
                         v21,
                         &v29,
                         (unsigned int *)&v34 + 2,
                         (const wchar_t ***)&v34) >= 0 )
          {
            ++v24;
            *v25++ = DWORD2(v34);
            if ( v24 >= 4 )
            {
              v23 += 18;
              if ( (__int64)v23 < (__int64)&qword_140C0B708 )
              {
                goto LABEL_10;
              }
              HIDWORD(v34) = 0;
              if ( (int)BcpGetMaxResourceProfile((__int128 *)v33, (unsigned __int64 *)&v32) >= 0 )
              {
                v26 = v32;
                Memory = BgpFwAllocateMemory(v32);
                if ( Memory )
                {
                  qword_140C0E3F0 = 0LL;
                  BcpWorkspace = Memory;
                  v30 = __PAIR64__(HIDWORD(v29), DWORD2(v32));
                  qword_140C0E3E8 = v26;
                  qword_140C70C60 = (PVOID)BgpDisplayCharacterGetContext((__int64)v33, (int *)&v30, 3);
                  if ( qword_140C70C60 )
                  {
                    dword_140C0E4B0 |= 0x10u;
                    return 0LL;
                  }
                }
              }
              break;
            }
          }
        }
      }
      if ( SourceString )
      {
        BgpFwFreeMemory(SourceString);
      }
      if ( v4 )
      {
        BgpFwFreeMemory(v4);
      }
      if ( qword_140C70C60 )
      {
        BgpDisplayCharacterDestroyContext((_QWORD **)qword_140C70C60);
      }
    }
  }
  return 0LL;
}
