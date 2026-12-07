/*
 * XREFs of ?xxxNotifyIMEStatus@@YAXPEAUtagWND@@KK@Z
 * Callers:
 *     NtUserNotifyIMEStatus
 * Callees:
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

void __fastcall xxxNotifyIMEStatus(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int *v4; // rsi
  int v5; // ebp
  int v6; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 *v28; // rax
  __int64 v29; // rdx
  unsigned int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  _BYTE *v35; // rax
  _BYTE *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax

  v3 = *((_QWORD *)a1 + 2);
  v4 = 0LL;
  v5 = a3;
  v6 = a2;
  if ( v3 )
  {
    if ( gpqForeground )
    {
      if ( *(struct tagWND **)(gpqForeground + 120LL) == a1 )
      {
        v9 = *(_QWORD *)(SGDGetUserSessionState(gpqForeground, a2, a3) + 13960);
        if ( v9 != *(_QWORD *)(*((_QWORD *)a1 + 5) + 208LL)
          || *(_DWORD *)(SGDGetUserSessionState(v9, v8, v10) + 13948) != v6
          || *(_DWORD *)(SGDGetUserSessionState(v9, v8, v10) + 13952) != v5 )
        {
          v11 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 208LL);
          *(_QWORD *)(SGDGetUserSessionState(v9, v8, v10) + 13960) = v11;
          if ( *(_QWORD *)(SGDGetUserSessionState(v13, v12, v14) + 13960) )
          {
            *(_DWORD *)(SGDGetUserSessionState(v16, v15, v17) + 13948) = v6 != 0;
            *(_DWORD *)(SGDGetUserSessionState(v19, v18, v20) + 13952) = v5;
            if ( *(_DWORD *)(SGDGetUserSessionState(v22, v21, v23) + 13948) )
            {
              v25 = *(_DWORD *)(SGDGetUserSessionState(v16, v24, v17) + 13952);
            }
            else
            {
              LOBYTE(v25) = 0;
            }
            v26 = *(_QWORD *)(v3 + 448);
            if ( v26 )
            {
              v16 = (*(_WORD *)(v26 + 40) & 0x3FFu) - 17;
              if ( (*(_WORD *)(v26 + 40) & 0x3FF) == 0x11 )
              {
                LOBYTE(v17) = 16;
                LODWORD(v16) = 32;
                *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) &= ~1u;
                *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) &= ~2u;
                *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) &= ~4u;
                *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) &= ~8u;
                *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) &= ~0x10u;
                *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) &= ~0x20u;
                v38 = *(_QWORD *)(v3 + 440);
                if ( (v25 & 1) != 0 )
                {
                  if ( (v25 & 2) != 0 )
                  {
                    *(_BYTE *)(v38 + 296) |= 4u;
                    *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) |= 8u;
                  }
                  else
                  {
                    *(_BYTE *)(v38 + 296) |= 0x10u;
                    *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) |= 0x20u;
                  }
                }
                else
                {
                  *(_BYTE *)(v38 + 296) |= 1u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) |= 2u;
                }
                v39 = *(_QWORD *)(v3 + 440);
                if ( (v25 & 8) != 0 )
                {
                  *(_BYTE *)(v39 + 297) |= 1u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) |= 2u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) &= ~0x40u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) &= ~0x80u;
                }
                else
                {
                  *(_BYTE *)(v39 + 296) |= 0x40u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 296LL) |= 0x80u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) &= ~1u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) &= ~2u;
                }
                v40 = *(_QWORD *)(v3 + 440);
                if ( (v25 & 0x10) != 0 )
                {
                  *(_BYTE *)(v40 + 297) |= 4u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) |= 8u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) &= ~0x10u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) &= ~0x20u;
                }
                else
                {
                  *(_BYTE *)(v40 + 297) |= 0x10u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) |= 0x20u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) &= ~4u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 297LL) &= ~8u;
                }
                v41 = *(_QWORD *)(v3 + 440);
                if ( (v25 & 0x20) != 0 )
                {
                  *(_BYTE *)(v41 + 298) |= 0x10u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 298LL) |= 0x20u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 298LL) &= ~0x40u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 298LL) &= ~0x80u;
                }
                else
                {
                  *(_BYTE *)(v41 + 298) |= 0x40u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 298LL) |= 0x80u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 298LL) &= ~0x10u;
                  *(_BYTE *)(*(_QWORD *)(v3 + 440) + 298LL) &= ~0x20u;
                }
              }
              else if ( (*(_WORD *)(v26 + 40) & 0x3FF) == 0x12 )
              {
                v16 = 241LL;
                v35 = (_BYTE *)(*(_QWORD *)(v3 + 440) + 241LL);
                if ( (v25 & 1) != 0 )
                {
                  *v35 |= 8u;
                }
                else
                {
                  *v35 &= ~8u;
                }
                v36 = (_BYTE *)(*(_QWORD *)(v3 + 440) + 241LL);
                if ( (v25 & 8) != 0 )
                {
                  *v36 |= 0x80u;
                }
                else
                {
                  *v36 &= ~0x80u;
                }
                v37 = *(_QWORD *)(v3 + 440);
                if ( (v25 & 0x40) != 0 )
                {
                  *(_BYTE *)(v37 + 242) |= 8u;
                }
                else
                {
                  *(_BYTE *)(v37 + 242) &= ~8u;
                }
              }
            }
          }
          v27 = *(_QWORD *)(v3 + 448);
          if ( v27 )
          {
            v4 = *(unsigned int **)(v27 + 40);
          }
          v28 = *(__int64 **)(v3 + 472);
          v29 = *v28;
          if ( ((*(_DWORD *)(v3 + 688) | *(_DWORD *)(*v28 + 16)) & 0x800) != 0 )
          {
            xxxCallHook(8LL, *(_QWORD *)a1, v4, 10);
          }
          v30 = *(_DWORD *)(SGDGetUserSessionState(v16, v29, v17) + 13952);
          v34 = SGDGetUserSessionState(v32, v31, v33);
          NlsKbdSendIMENotification(*(unsigned int *)(v34 + 13948), v30);
        }
      }
    }
  }
}
