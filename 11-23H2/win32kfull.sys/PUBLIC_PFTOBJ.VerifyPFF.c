/*
 * XREFs of ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 * Callers:
 *     NtGdiAddEmbFontToDC
 * Callees:
 *     ??1SEMOBJ@@QEAA@XZ
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 */

__int64 __fastcall PUBLIC_PFTOBJ::VerifyPFF(PUBLIC_PFTOBJ *this, struct PFF *a2)
{
  __int64 result; // rax
  Gre::Base *v5; // rcx
  unsigned int v6; // r8d
  struct PFF **v7; // rdx
  unsigned int v8; // ebx
  struct PFF *i; // rcx
  struct PFF *v10; // rax
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  result = PFTOBJ::bIsPrivatePFT(this);
  if ( (_DWORD)result )
  {
    v11 = *((_QWORD *)Gre::Base::Globals(v5) + 6);
    GreAcquireSemaphore(v11);
    v6 = 0;
    v7 = (struct PFF **)(*(_QWORD *)this + 40LL);
    v8 = 1;
    do
    {
      if ( v7 )
      {
        for ( i = *v7; ; i = (struct PFF *)*((_QWORD *)v10 + 1) )
        {
          v10 = SkipInvalidPff(i);
          if ( !v10 )
          {
            break;
          }
          if ( a2 == v10 )
          {
            goto LABEL_10;
          }
        }
      }
      ++v6;
      ++v7;
    }
    while ( v6 < 0x14 );
    v8 = 0;
LABEL_10:
    SEMOBJ::~SEMOBJ((SEMOBJ *)&v11);
    return v8;
  }
  return result;
}
