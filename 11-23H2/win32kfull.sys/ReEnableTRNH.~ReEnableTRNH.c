/*
 * XREFs of ??1ReEnableTRNH@@QEAA@XZ
 * Callers:
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall ReEnableTRNH::~ReEnableTRNH(ReEnableTRNH *this)
{
  if ( *(_QWORD *)this )
  {
    *(_BYTE *)(*(_QWORD *)this + 80LL) = 0;
  }
}
