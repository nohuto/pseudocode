/*
 * XREFs of ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 * Callers:
 *     GreChangeGhostFont
 * Callees:
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

__int64 __fastcall PUBLIC_PFTOBJ::ChangeGhostFont(PUBLIC_PFTOBJ *this, void *a2, int a3)
{
  unsigned int v4; // esi
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v8; // r15d
  unsigned int CurrentThreadId; // r12d
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rbx
  unsigned int v12; // r9d
  __int64 v13; // r10
  struct PFF **v14; // rcx
  struct PFF *i; // rcx
  struct PFF *v16; // rax
  struct PFF *v17; // r11
  struct PFF *v18; // r8
  __int64 j; // rcx
  int v20; // edx
  int v21; // eax
  bool v22; // zf
  int v23; // eax
  __int64 v24; // [rsp+68h] [rbp+20h] BYREF

  v4 = (unsigned int)a2;
  v6 = 0;
  result = PFTOBJ::bIsPrivatePFT(this);
  if ( (_DWORD)result )
  {
    v8 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    v11 = Gre::Base::Globals(v10);
    v24 = *((_QWORD *)v11 + 6);
    GreAcquireSemaphore(v24);
    GetPFFFromId(*((struct PFT **)v11 + 796), v4, 0LL);
    v12 = 0;
    v13 = 40LL;
    do
    {
      if ( v6 )
      {
        break;
      }
      v14 = (struct PFF **)(v13 + *(_QWORD *)this);
      if ( v14 )
      {
        for ( i = *v14; ; i = (struct PFF *)*((_QWORD *)v18 + 1) )
        {
          v16 = SkipInvalidPff(i);
          v18 = v16;
          if ( !v16 )
          {
            break;
          }
          if ( v17 == v16 )
          {
            for ( j = *((_QWORD *)v16 + 18); j; j = *(_QWORD *)(j + 16) )
            {
              v20 = *(_DWORD *)(j + 8);
              v21 = *(_DWORD *)(j + 12);
              if ( (v20 & 4) != 0 )
              {
                v22 = v21 == CurrentThreadId;
              }
              else
              {
                v22 = v21 == v8;
              }
              if ( v22 )
              {
                v23 = *(_DWORD *)(j + 4);
                if ( a3 )
                {
                  v6 = 1;
                  *(_DWORD *)(j + 4) = v23 + 1;
                  *(_DWORD *)(j + 8) = v20 | 0x40;
                  goto LABEL_21;
                }
                if ( v23 )
                {
                  *(_DWORD *)(j + 4) = v23 - 1;
                  *(_DWORD *)(j + 8) = v20 & 0xFFFFFFBF;
                }
                break;
              }
            }
          }
        }
      }
LABEL_21:
      ++v12;
      v13 += 8LL;
    }
    while ( v12 < 0x14 );
    SEMOBJ::vUnlock((SEMOBJ *)&v24);
    return v6;
  }
  return result;
}
