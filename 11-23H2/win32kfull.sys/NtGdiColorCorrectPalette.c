/*
 * XREFs of NtGdiColorCorrectPalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?ulGetEntries@XEPALOBJ@@QEAAKKKPEAUtagPALETTEENTRY@@H@Z
 *     ?ulSetEntries@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 */

__int64 __fastcall NtGdiColorCorrectPalette(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        struct tagPALETTEENTRY *Address,
        int a6)
{
  __int64 v6; // rdi
  unsigned int Entries; // ebx
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v14[8]; // [rsp+40h] [rbp-48h] BYREF

  v6 = a4;
  DCOBJ::DCOBJ((DCOBJ *)v14, a1);
  EPALOBJ::EPALOBJ((EPALOBJ *)&v13, a2);
  Entries = 0;
  if ( !v14[0] || !v13 )
  {
    goto LABEL_22;
  }
  if ( (_DWORD)v6 )
  {
    v10 = *(_DWORD *)(v13 + 28);
    if ( (unsigned int)v6 <= v10 && (unsigned int)v6 <= 0x3FFFFFFF && a3 <= v10 && a3 + (unsigned int)v6 <= v10 )
    {
      if ( (*(_DWORD *)(v14[0] + 120LL) & 1) != 0 )
      {
        if ( a6 )
        {
          if ( a6 == 1 )
          {
            v11 = v6;
            if ( 4 * v6 )
            {
              if ( ((unsigned __int8)Address & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              if ( (unsigned __int64)&Address[v11] > MmUserProbeAddress || &Address[v11] < Address )
              {
                *(_BYTE *)MmUserProbeAddress = 0;
              }
            }
            Entries = XEPALOBJ::ulSetEntries((XEPALOBJ *)&v13, a3, v6, Address);
          }
        }
        else
        {
          ProbeForWrite(Address, 4LL * (unsigned int)v6, 4u);
          Entries = XEPALOBJ::ulGetEntries((XEPALOBJ *)&v13, a3, v6, Address, 0);
        }
        goto LABEL_23;
      }
LABEL_22:
      EngSetLastError(0x57u);
LABEL_23:
      if ( v13 )
      {
        DEC_SHARE_REF_CNT();
      }
      DCOBJ::~DCOBJ((DCOBJ *)v14);
      return Entries;
    }
  }
  EngSetLastError(0x57u);
  if ( v13 )
  {
    DEC_SHARE_REF_CNT();
  }
  DCOBJ::~DCOBJ((DCOBJ *)v14);
  return 0LL;
}
