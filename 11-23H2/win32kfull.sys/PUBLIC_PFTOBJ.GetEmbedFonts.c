/*
 * XREFs of ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 * Callers:
 *     NtGdiGetEmbedFonts
 * Callees:
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

__int64 __fastcall PUBLIC_PFTOBJ::GetEmbedFonts(PUBLIC_PFTOBJ *this)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  unsigned int v4; // esi
  unsigned int CurrentThreadId; // ebp
  Gre::Base *v6; // rcx
  __int64 v7; // r11
  struct PFF **v8; // r8
  struct PFF *i; // rcx
  __int64 j; // rdx
  int v11; // r10d
  unsigned int v12; // eax
  struct PFF *v13; // rax
  struct PFF *v14; // r9
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  result = PFTOBJ::bIsPrivatePFT(this);
  if ( (_DWORD)result )
  {
    v4 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    v15 = *((_QWORD *)Gre::Base::Globals(v6) + 6);
    GreAcquireSemaphore(v15);
    v7 = 20LL;
    v8 = (struct PFF **)(*(_QWORD *)this + 40LL);
    do
    {
      if ( v8 )
      {
        for ( i = *v8; ; i = (struct PFF *)*((_QWORD *)v14 + 1) )
        {
          v13 = SkipInvalidPff(i);
          v14 = v13;
          if ( !v13 )
          {
            break;
          }
          for ( j = *((_QWORD *)v13 + 18); j; j = *(_QWORD *)(j + 16) )
          {
            v11 = *(_DWORD *)(j + 12);
            if ( (*(_DWORD *)(j + 8) & 4) != 0 )
            {
              v12 = v2 + 1;
              if ( v11 != CurrentThreadId )
              {
                v12 = v2;
              }
              v2 = v12;
            }
            else if ( v11 == v4 )
            {
              ++v2;
            }
          }
        }
      }
      ++v8;
      --v7;
    }
    while ( v7 );
    SEMOBJ::vUnlock((SEMOBJ *)&v15);
    return v2;
  }
  return result;
}
