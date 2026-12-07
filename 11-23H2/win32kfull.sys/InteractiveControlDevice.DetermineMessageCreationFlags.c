/*
 * XREFs of ?DetermineMessageCreationFlags@InteractiveControlDevice@@QEAAIPEAVInteractiveControlInput@@0@Z
 * Callers:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall InteractiveControlDevice::DetermineMessageCreationFlags(
        InteractiveControlDevice *this,
        struct InteractiveControlInput *a2,
        struct InteractiveControlInput *a3)
{
  int v3; // ebx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // r8
  unsigned int v12; // r9d
  int v13; // eax
  int v14; // edi

  v3 = 0;
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v7 = *((_DWORD *)a3 + 18);
      if ( (v7 & 4) != 0 )
      {
        *((_DWORD *)a3 + 18) = v7 & 0xFFFFFF7B | 0x80;
      }
    }
  }
  if ( !*((_DWORD *)InteractiveControlManager::Instance((__int64)this, (__int64)a2, (__int64)a3) + 39) )
  {
    v8 = *((_DWORD *)a3 + 18);
    if ( (v8 & 4) != 0 || (v8 & 0x80u) != 0 )
    {
      *((_DWORD *)a3 + 19) = 0;
    }
  }
  v9 = *((unsigned int *)a3 + 18);
  v10 = *((_DWORD *)a3 + 18) & 4;
  if ( a2 )
  {
    if ( (v10 != 0) != ((*((_DWORD *)a2 + 18) >> 2) & 1) )
    {
      if ( v10 )
      {
        v3 = 512;
      }
      else
      {
        *((_DWORD *)this + 95) = 0;
        v3 = 256;
      }
    }
    v11 = *((unsigned int *)a3 + 18);
    v12 = *((_DWORD *)a2 + 18);
    if ( ((*((_DWORD *)a3 + 18) & 0x80) != 0) != ((v12 >> 7) & 1) )
    {
      v3 |= (*((_DWORD *)a3 + 18) & 0x80) != 0 ? 64 : 32;
    }
    v9 = v11 & 1;
    if ( (_DWORD)v9 != (v12 & 1) )
    {
      v9 = !(v11 & 1);
      v3 |= 1 << v9;
    }
    if ( *((_DWORD *)a3 + 14) != *((_DWORD *)a2 + 14)
      || *((_DWORD *)a3 + 15) != *((_DWORD *)a2 + 15)
      || (((unsigned __int8)v11 ^ (unsigned __int8)v12) & 2) != 0 )
    {
      v11 &= 2u;
      if ( ((_DWORD)v11 != 0) == ((v12 >> 1) & 1) )
      {
        if ( (_DWORD)v11 )
        {
          v3 |= 0x1000u;
        }
      }
      else
      {
        v9 = (_DWORD)v11 != 0 ? 1024 : 2048;
        v3 |= v9;
        if ( !(_DWORD)v11 )
        {
          *((_QWORD *)a3 + 7) = *((_QWORD *)a2 + 7);
          *((_QWORD *)a3 + 8) = *((_QWORD *)a2 + 8);
        }
      }
    }
  }
  else
  {
    v11 = (unsigned int)-v10;
    v3 = (_DWORD)v11 != 0 ? 0x200 : 0;
    if ( (v9 & 0x80u) != 0LL )
    {
      v3 |= 0x40u;
    }
    if ( (v9 & 1) != 0 )
    {
      v3 |= 1u;
    }
    if ( (v9 & 2) != 0 )
    {
      v3 |= 0x400u;
    }
  }
  v13 = *((_DWORD *)a3 + 19);
  v14 = v3 | 0x80;
  if ( !v13 )
  {
    v14 = v3;
  }
  if ( *((_DWORD *)this + 95) )
  {
    *((_DWORD *)this + 95) = 0;
    v14 |= 0x2000u;
  }
  return v14 & (unsigned int)~*((_DWORD *)InteractiveControlManager::Instance(v9, 1LL, v11) + 23);
}
