/*
 * XREFs of ?Start@CMit@@QEAAJXZ
 * Callers:
 *     ?Reset@CMit@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CMit::Start(HANDLE *this)
{
  HANDLE v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  DWORD ThreadId; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 32) )
  {
    v4 = -2147467260;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, &dword_180356648, 2u, 0x80004004, 0x5Bu, 0LL);
  }
  else
  {
    v2 = CreateThread(0LL, 0LL, CMit::RunInputThreadStatic, this, 4u, &ThreadId);
    this[2] = v2;
    if ( v2 )
    {
      SetThreadDescription(v2, L"DWM Master Input Thread");
      SetThreadPriority(this[2], 16);
      ResumeThread(this[2]);
      return 0;
    }
    else
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v3, &dword_180356648, 2u, 0x8007000E, 0x6Du, 0LL);
    }
  }
  return v4;
}
